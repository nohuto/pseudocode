/*
 * XREFs of sub_1804DAAA0 @ 0x1804DAAA0
 * Callers:
 *     sub_1804DAAF0 @ 0x1804DAAF0 (sub_1804DAAF0.c)
 * Callees:
 *     sub_1800077D8 @ 0x1800077D8 (sub_1800077D8.c)
 */

__int64 __fastcall sub_1804DAAA0(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 result; // rax

  if ( a2 == 279 )
  {
    if ( !*(_DWORD *)(a1 + 52) )
    {
      *(_DWORD *)(a1 + 52) = 1;
      sub_1800077D8(a1 - 16);
    }
    result = 0LL;
  }
  else
  {
    result = 2147500033LL;
  }
  if ( a5 )
    *a5 = 0LL;
  return result;
}
