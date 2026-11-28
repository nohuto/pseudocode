/*
 * XREFs of sub_180599BE0 @ 0x180599BE0
 * Callers:
 *     sub_18059931C @ 0x18059931C (sub_18059931C.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 */

HANDLE __fastcall sub_180599BE0(HWND hWnd)
{
  HANDLE PropW; // rbx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  PropW = 0LL;
  memset(lpString, 0, 24);
  if ( (int)sub_180026FF8((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu", 0xFFFFFFFFLL) >= 0 )
    PropW = GetPropW(hWnd, lpString[0]);
  sub_1800A2B50((void **)lpString);
  return PropW;
}
