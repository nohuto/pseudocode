/*
 * XREFs of sub_1805997E0 @ 0x1805997E0
 * Callers:
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 */

__int64 __fastcall sub_1805997E0(HWND hWnd, __int64 a2, unsigned int a3, void *a4)
{
  signed int v6; // ebx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(lpString, 0, 24);
  v6 = sub_180026FF8((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu-%lu", a2, a3);
  if ( v6 >= 0 )
    v6 = !SetPropW(hWnd, lpString[0], a4) ? 0x80004005 : 0;
  sub_1800A2B50((void **)lpString);
  return (unsigned int)v6;
}
