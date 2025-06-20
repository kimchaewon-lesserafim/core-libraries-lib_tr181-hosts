/****************************************************************************
**
** SPDX-License-Identifier: BSD-2-Clause-Patent
**
** SPDX-FileCopyrightText: Copyright (c) 2021 SoftAtHome
**
** Redistribution and use in source and binary forms, with or
** without modification, are permitted provided that the following
** Redistribution and use in source and binary forms, with or
** without modification, are permitted provided that the following
** conditions are met:
**
** 1. Redistributions of source code must retain the above copyright
** notice, this list of conditions and the following disclaimer.
**
** 2. Redistributions in binary form must reproduce the above
** copyright notice, this list of conditions and the following
** disclaimer in the documentation and/or other materials provided
** with the distribution.
**
** Subject to the terms and conditions of this license, each
** copyright holder and contributor hereby grants to those receiving
** rights under this license a perpetual, worldwide, non-exclusive,
** no-charge, royalty-free, irrevocable (except for failure to
** satisfy the conditions of this license) patent license to make,
** have made, use, offer to sell, sell, import, and otherwise
** transfer this software, where such license applies only to those
** patent claims, already acquired or hereafter acquired, licensable
** by such copyright holder or contributor that are necessarily
** infringed by:
**
** (a) their Contribution(s) (the licensed copyrights of copyright
** holders and non-copyrightable additions of contributors, in
** source or binary form) alone; or
**
** (b) combination of their Contribution(s) with the work of
** authorship to which such Contribution(s) was added by such
** copyright holder or contributor, if, at the time the Contribution
** is added, such addition causes such combination to be necessarily
** infringed. The patent license shall not apply to any other
** combinations which include the Contribution.
**
** Except as expressly stated above, no rights or licenses from any
** copyright holder or contributor is granted under this license,
** whether expressly, by implication, estoppel or otherwise.
**
** DISCLAIMER
**
** THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND
** CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES,
** INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
** MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
** DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDERS OR
** CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
** SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT
** LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF
** USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED
** AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
** LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN
** ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
** POSSIBILITY OF SUCH DAMAGE.
**
****************************************************************************/
#ifndef __HOSTS_CLIENT_H__
#define __HOSTS_CLIENT_H__

/**
   @defgroup client client.h - Client Library
   @{

   @brief
   The hosts client library is a collection of utilities to facilitate out-of-process data model subscription to the tr181 Hosts.

   @details
   The hosts client library is a collection of utilities to facilitate out-of-process data model subscription to the tr181 Hosts.
 */

#include <amxc/amxc.h>
#include <amxp/amxp.h>
#include <amxd/amxd_dm.h>
#include <amxb/amxb.h>
#include <amxb/amxb_error.h>

/**
   @brief
   Initialize the hosts library.

   This function must be called prior to any other function in this library, otherwise they will have no effect.

   @details
   @return True if the connection is set up successfully, false otherwise.
 */
bool hosts_initialize(void);

/**
   @brief
   Cleanup the hosts library.

   @details
   Releases internal structures.
 */
void hosts_cleanup(void);

/**
   @brief
   Subscribe to state change of a specific host

   @details
   The specific host is identified thanks to its ip address
   The callback will be call with the userdata at each state change
 */
int open_hostquery(const char* ip_address, amxp_slot_fn_t cb, void* userdata);

/**
   @brief
   Return the host path based on ip address

   @details
   Return the Host path Hosts.Host.X. based on ip address of all the Hosts.Host entries
 */
void get_host(const char* ip_address, char** find_host);

/**
   @brief
   Get the AMX bus context where the hosts object resides.

   @details
   Returns pointer to AMX bus structure or NULL if no hosts object was discovered.
 */
amxb_bus_ctx_t* hosts_get_amxb_bus(void);

/**
   @brief
   Get the name of the hosts root object

   @details
   @return The name of the root object
 */
const char* hosts_get_root_obj_name(void);

/**
   @}
 */

#endif /* __HOSTS_CLIENT_H__ */
