/*
 * XREFs of sub_1805995A8 @ 0x1805995A8
 * Callers:
 *     sub_180599A98 @ 0x180599A98 (sub_180599A98.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 */

void __fastcall sub_1805995A8(HWND hWnd, __int64 a2, unsigned int a3)
{
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(lpString, 0, 24);
  if ( (int)sub_180026FF8((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu-%lu", a2, a3) >= 0 )
    RemovePropW(hWnd, lpString[0]);
  sub_1800A2B50((void **)lpString);
}
