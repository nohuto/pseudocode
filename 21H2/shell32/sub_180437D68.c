/*
 * XREFs of sub_180437D68 @ 0x180437D68
 * Callers:
 *     sub_180437F50 @ 0x180437F50 (sub_180437F50.c)
 * Callees:
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 */

LRESULT __fastcall sub_180437D68(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  HWND v8; // rcx

  if ( a2 == 275 )
  {
    if ( a3 == 256 )
    {
      KillTimer(*(HWND *)(a1 + 392), 0x100uLL);
      *(_BYTE *)(a1 + 400) = 0;
    }
    else if ( a3 == 257 )
    {
      sub_1804372F0(a1, *(ITEMIDLIST **)(a1 + 408));
      CoTaskMemFree(*(LPVOID *)(a1 + 408));
      v8 = *(HWND *)(a1 + 392);
      *(_QWORD *)(a1 + 408) = 0LL;
      *(_BYTE *)(a1 + 400) = 0;
      KillTimer(v8, 0x101uLL);
    }
  }
  return DefWindowProcW(*(HWND *)(a1 + 392), a2, a3, a4);
}
