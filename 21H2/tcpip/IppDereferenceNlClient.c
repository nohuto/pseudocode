/*
 * XREFs of IppDereferenceNlClient @ 0x1C0086BF4
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0036770 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C004E6A0 (IppProcessDeliverList.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0086A74 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091E60 (IppNotifyAddressChangeAtPassive.c)
 *     IppDeliverControlToProtocol @ 0x1C00A2B60 (IppDeliverControlToProtocol.c)
 *     IppValidateHeaderChain @ 0x1C00A954C (IppValidateHeaderChain.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C014FCC0 (IpFlcIndicateOffloadEvent.c)
 *     IpFlcIndicateWakeEvent @ 0x1C014FDF0 (IpFlcIndicateWakeEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C0150290 (IpNlpDereferenceInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C01503E0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015AA00 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C01694B8 (IppNotifyCompartmentChangeToNlClients.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C01738B0 (IppDetachNlClientComplete.c)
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
