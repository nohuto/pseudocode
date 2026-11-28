/*
 * XREFs of IppDereferenceNlClient @ 0x1C0021470
 * Callers:
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00212F0 (IppNotifyInterfaceChangeToNlClients.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023E30 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C003A650 (IppProcessDeliverList.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0086960 (IppNotifyAddressChangeAtPassive.c)
 *     IppDeliverControlToProtocol @ 0x1C00967F0 (IppDeliverControlToProtocol.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C014FF20 (IpFlcIndicateOffloadEvent.c)
 *     IpFlcIndicateWakeEvent @ 0x1C0150050 (IpFlcIndicateWakeEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C01504F0 (IpNlpDereferenceInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0150650 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015ABC0 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0169518 (IppNotifyCompartmentChangeToNlClients.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C0173A30 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppDereferenceNlClient(_QWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4LL) << 6)
                                                     + *a1
                                                     + 532),
                           0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return IppDetachNlClientComplete(a1);
  return result;
}
