/*
 * XREFs of sub_180429160 @ 0x180429160
 * Callers:
 *     sub_180311ED0 @ 0x180311ED0 (sub_180311ED0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180429160(__int64 a1, int a2)
{
  HWND v3; // rcx

  if ( a2 && (*(_BYTE *)(a1 + 88) & 2) == 0 )
  {
    v3 = *(HWND *)(a1 + 64);
    if ( !v3 )
      v3 = *(HWND *)(a1 + 56);
    SetFocus(v3);
  }
  return 0LL;
}
