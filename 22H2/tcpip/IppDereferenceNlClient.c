/*
 * XREFs of IppDereferenceNlClient @ 0x1C00855F4
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0025C20 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C003D890 (IppProcessDeliverList.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0085474 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FFB0 (IppNotifyAddressChangeAtPassive.c)
 *     IppDeliverControlToProtocol @ 0x1C00A0B00 (IppDeliverControlToProtocol.c)
 *     IppValidateHeaderChain @ 0x1C00A620C (IppValidateHeaderChain.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C014E450 (IpFlcIndicateOffloadEvent.c)
 *     IpFlcIndicateWakeEvent @ 0x1C014E580 (IpFlcIndicateWakeEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C014EA20 (IpNlpDereferenceInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C014EB70 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0159190 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0167C48 (IppNotifyCompartmentChangeToNlClients.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C0172040 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppDereferenceNlClient(_QWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*a1 + 72LL * *(unsigned __int16 *)(a1[5] + 4LL) + 548),
                           0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return IppDetachNlClientComplete(a1);
  return result;
}
