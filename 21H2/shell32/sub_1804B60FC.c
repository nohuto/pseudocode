/*
 * XREFs of sub_1804B60FC @ 0x1804B60FC
 * Callers:
 *     sub_1804B2E70 @ 0x1804B2E70 (sub_1804B2E70.c)
 *     sub_1804B5F0C @ 0x1804B5F0C (sub_1804B5F0C.c)
 * Callees:
 *     sub_180055704 @ 0x180055704 (sub_180055704.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

signed int __fastcall sub_1804B60FC(__int64 a1)
{
  __int64 *v1; // rbx
  signed int result; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  DWORD nSize; // [rsp+30h] [rbp-38h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-30h] BYREF

  v1 = (__int64 *)(a1 + 32);
  result = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    nSize = 16;
    if ( GetComputerNameW(Buffer, &nSize) || (result = sub_1800B4744(), result >= 0) )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( Buffer[v5] );
      return sub_180055704(v4, v3, (int)Buffer, v5, 1LL, v1);
    }
  }
  return result;
}
