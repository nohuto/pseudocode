/*
 * XREFs of sub_18052F0E0 @ 0x18052F0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052F938 @ 0x18052F938 (sub_18052F938.c)
 */

__int64 __fastcall sub_18052F0E0(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  int v7; // eax
  __int64 v8; // rax

  v3 = a2;
  result = 2147942487LL;
  if ( a2 < 3 && a3 )
  {
    v7 = sub_18052F938(a1);
    if ( v7 < 0 || (unsigned int)v3 > v7 )
      v8 = 0LL;
    else
      v8 = *(_QWORD *)(a1 + 24 * v3 + 8);
    *a3 = v8;
    return 0LL;
  }
  return result;
}
