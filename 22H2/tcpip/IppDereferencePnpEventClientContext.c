/*
 * XREFs of IppDereferencePnpEventClientContext @ 0x1C0092A7C
 * Callers:
 *     IpFlcPnpEvent @ 0x1C0092990 (IpFlcPnpEvent.c)
 *     IpNlpPnpEventCompleteInterface @ 0x1C014EA50 (IpNlpPnpEventCompleteInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePnpEventClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 22400), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 22392) + 16LL));
}
