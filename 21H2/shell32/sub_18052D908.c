/*
 * XREFs of sub_18052D908 @ 0x18052D908
 * Callers:
 *     sub_1802D1DFC @ 0x1802D1DFC (sub_1802D1DFC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18052E228 @ 0x18052E228 (sub_18052E228.c)
 */

__int64 __fastcall sub_18052D908(
        PCNZWCH lpString2,
        PCNZWCH lpString1,
        LPCWSTR lpFileName,
        _WORD *a4,
        DWORD nNumberOfBytesToWrite)
{
  if ( a4 )
    *a4 = 0;
  if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, L"bmp", -1) == 2 )
  {
    nNumberOfBytesToWrite = 0;
    sub_18052E228(lpString2, (__int64)&nNumberOfBytesToWrite, (__int64)a4, 260);
    LocalFree(0LL);
  }
  return 2147943406LL;
}
