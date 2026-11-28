/*
 * XREFs of sub_18052F8F0 @ 0x18052F8F0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_18052F8F0(__int64 a1, unsigned int a2, const void *a3, int a4)
{
  __int64 result; // rax
  size_t v6; // r8

  result = 2147942487LL;
  if ( a4 < 12 )
  {
    v6 = 8LL * a4;
    if ( v6 <= 0xD8 )
    {
      memcpy((void *)(a1 + 72LL * a2 + 124), a3, v6);
      return 0LL;
    }
  }
  return result;
}
