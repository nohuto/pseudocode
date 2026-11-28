/*
 * XREFs of sub_180599170 @ 0x180599170
 * Callers:
 *     sub_180598BFC @ 0x180598BFC (sub_180598BFC.c)
 *     sub_180598FC4 @ 0x180598FC4 (sub_180598FC4.c)
 *     sub_18059931C @ 0x18059931C (sub_18059931C.c)
 *     sub_180599A98 @ 0x180599A98 (sub_180599A98.c)
 *     sub_18059A9AC @ 0x18059A9AC (sub_18059A9AC.c)
 *     sub_18059B3F0 @ 0x18059B3F0 (sub_18059B3F0.c)
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_1800A2B50 @ 0x1800A2B50 (sub_1800A2B50.c)
 */

HANDLE __fastcall sub_180599170(HWND hWnd, __int64 a2, unsigned int a3)
{
  HANDLE PropW; // rbx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  PropW = 0LL;
  memset(lpString, 0, 24);
  if ( (int)sub_180026FF8((__int64)lpString, (__int64)L"ImmersiveContextMenuArray_%lu-%lu", a2, a3) >= 0 )
    PropW = GetPropW(hWnd, lpString[0]);
  sub_1800A2B50((void **)lpString);
  return PropW;
}
