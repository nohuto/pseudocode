/*
 * XREFs of sub_180538CA8 @ 0x180538CA8
 * Callers:
 *     sub_180087814 @ 0x180087814 (sub_180087814.c)
 *     sub_18028D1D0 @ 0x18028D1D0 (sub_18028D1D0.c)
 *     sub_1804A1D34 @ 0x1804A1D34 (sub_1804A1D34.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180538CA8(HWND hWndFrom, HWND hWndTo, __int64 a3, int a4)
{
  int result; // eax
  int i; // ebx

  result = 0;
  for ( i = 0; i < a4; ++i )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, (LPPOINT)(a3 + 16LL * i), 2u);
    if ( !result )
      break;
  }
  return result;
}
