/*
 * XREFs of ?GetCurrentState@QuietHoursService@@AAE?AW4QuietHoursState@@XZ @ 0x100D54DD
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ @ 0x100D5057 (-RaiseWnfIfStateChanged@QuietHoursService@@AAEXXZ.c)
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AAEXXZ @ 0x10147BC5 (-TryWriteCurrentStateToRegistry@QuietHoursService@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall QuietHoursService::GetCurrentState(_BYTE *this)
{
  int result; // eax

  result = 0;
  if ( this[261] )
  {
    LOBYTE(result) = this[260] == 0;
    ++result;
  }
  return result;
}
