/*
 * XREFs of sub_1805655D0 @ 0x1805655D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805655D0(__int64 a1, int a2)
{
  if ( (*(_BYTE *)(a1 + 64) & 1) == 0 )
    return 1LL;
  if ( a2 )
  {
    IUnknown_OnFocusChangeIS(
      *(_QWORD *)(a1 - 16),
      a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 24) >> 64),
      1LL);
    SetFocus(*(HWND *)(a1 + 48));
  }
  return 0LL;
}
