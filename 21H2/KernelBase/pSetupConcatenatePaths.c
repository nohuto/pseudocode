/*
 * XREFs of pSetupConcatenatePaths @ 0x1801310B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall pSetupConcatenatePaths(_WORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  if ( a4 )
    *a4 = 0;
  *a1 = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
