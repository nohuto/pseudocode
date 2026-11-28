/*
 * XREFs of ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ @ 0x1800AE0C8
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x1800ADC14 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ @ 0x1800ADF88 (-TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QuietHoursService::GetCurrentState(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 441) )
    return 2 - (unsigned int)(*(_BYTE *)(a1 + 440) != 0);
  return result;
}
