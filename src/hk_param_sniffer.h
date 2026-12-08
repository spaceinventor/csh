/*
 * hk_param_sniffer.h
 *
 *  Created on: Mar 2, 2022
 *      Author: Troels
 */

#ifndef SRC_HK_PARAM_SNIFFER_H_
#define SRC_HK_PARAM_SNIFFER_H_

#include <csp/csp.h>

/* returns true if the packet was found to be for housekeeping */
bool hk_param_sniffer(csp_packet_t * packet);

/* initializes the housekeeping parameter sniffer */
void hk_param_sniffer_init(int *hk_nodes, int num_hk_nodes);

#endif /* SRC_HK_PARAM_SNIFFER_H_ */
