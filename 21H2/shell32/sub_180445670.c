/*
 * XREFs of sub_180445670 @ 0x180445670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180445670(__int64 a1, IUnknown *a2)
{
  HWND v4; // rcx

  if ( !a2 )
  {
    v4 = *(HWND *)(a1 + 72);
    if ( v4 )
    {
      KillTimer(v4, 1uLL);
      KillTimer(*(HWND *)(a1 + 72), 2uLL);
      DestroyWindow(*(HWND *)(a1 + 72));
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return sub_1804457A0(a1 - 208);
}
