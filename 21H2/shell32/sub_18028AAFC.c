/*
 * XREFs of sub_18028AAFC @ 0x18028AAFC
 * Callers:
 *     SHDefExtractIconW @ 0x18009DAD0 (SHDefExtractIconW.c)
 * Callees:
 *     sub_18000C360 @ 0x18000C360 (sub_18000C360.c)
 *     sub_180042CC0 @ 0x180042CC0 (sub_180042CC0.c)
 */

int __fastcall sub_18028AAFC(
        char *a1,
        int a2,
        unsigned int a3,
        int a4,
        HICON *a5,
        int a6,
        UINT a7,
        UINT a8,
        int a9,
        char a10)
{
  int result; // eax
  __int64 v13; // rdx
  __int64 v14; // r9

  if ( (a10 & 8) == 0 )
    return sub_180042CC0(a1, a2, a3, a4, a5, 0LL, a7, a8, 1);
  result = sub_180042CC0(a1, a2, a3, a4, a5, 0LL, a7, a8, 1);
  if ( result <= 0 )
    return sub_18000C360((__int64)a1, v13, a3, v14, a7, a5);
  return result;
}
