/*
 * XREFs of sub_1803E86B0 @ 0x1803E86B0
 * Callers:
 *     sub_1803E8700 @ 0x1803E8700 (sub_1803E8700.c)
 * Callees:
 *     sub_1803EA100 @ 0x1803EA100 (sub_1803EA100.c)
 */

__int64 __fastcall sub_1803E86B0(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // r10
  __int64 result; // rax
  int v7; // edx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  result = 0LL;
  v8[0] = 0LL;
  v7 = a2 - 279;
  if ( v7 )
  {
    if ( v7 == 9 )
    {
      result = sub_1803EA100(a1, a4, a3, v8);
      v5 = v8[0];
    }
    else
    {
      result = 2147500033LL;
    }
  }
  if ( a5 )
    *a5 = v5;
  return result;
}
