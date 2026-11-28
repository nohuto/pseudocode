/*
 * XREFs of sub_18054FDF0 @ 0x18054FDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054FDF0(__int64 a1)
{
  DWORD CurrentProcessId; // eax

  CurrentProcessId = GetCurrentProcessId();
  if ( AllowSetForegroundWindow(CurrentProcessId) )
    return sub_180550394(a1, 407LL);
  else
    return 1LL;
}
