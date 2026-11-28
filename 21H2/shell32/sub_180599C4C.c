/*
 * XREFs of sub_180599C4C @ 0x180599C4C
 * Callers:
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 */

__int64 __fastcall sub_180599C4C(HWND hWnd, HANDLE hData)
{
  signed int v4; // ebx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(lpString, 0, 24);
  v4 = sub_180026FF8((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu", 0xFFFFFFFFLL);
  if ( v4 >= 0 )
    v4 = !SetPropW(hWnd, lpString[0], hData) ? 0x80004005 : 0;
  sub_1800A2B50((void **)lpString);
  return (unsigned int)v4;
}
