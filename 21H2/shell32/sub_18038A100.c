/*
 * XREFs of sub_18038A100 @ 0x18038A100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE280 @ 0x1800CE280 (sub_1800CE280.c)
 *     sub_18057C628 @ 0x18057C628 (sub_18057C628.c)
 */

__int64 __fastcall sub_18038A100(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // edx
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  result = sub_18057C628(&v10);
  if ( !a2 )
  {
    if ( (int)result < 0 )
      return result;
    v9 = v10;
    return sub_1800CE280(v8, v9, a3, a4);
  }
  if ( a2 != 1 )
    return result;
  if ( (int)result < 0 )
  {
    v9 = 27;
    return sub_1800CE280(v8, v9, a3, a4);
  }
  return 2147500034LL;
}
