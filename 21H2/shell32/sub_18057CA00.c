/*
 * XREFs of sub_18057CA00 @ 0x18057CA00
 * Callers:
 *     sub_18057C960 @ 0x18057C960 (sub_18057C960.c)
 * Callees:
 *     sub_18004CB2C @ 0x18004CB2C (sub_18004CB2C.c)
 */

__int64 __fastcall sub_18057CA00(_DWORD *a1, int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  __int64 result; // rax
  unsigned int v7; // ecx
  unsigned int v8; // ebx

  if ( a2 < 0 )
    return 0LL;
  v3 = a2 + *a1;
  if ( (v3 & 0x80000000) != 0 )
    return 0LL;
  v4 = a1[4];
  if ( v3 <= v4 )
    return 1LL;
  v5 = a1[6] + v4;
  if ( v3 <= v5 )
    v3 = v5;
  if ( (int)v3 <= 0 || v3 >= 0x7FFFFFFFu / a1[5] )
    return 0LL;
  result = sub_18004CB2C((__int64)a1, v3);
  if ( (_DWORD)result )
  {
    v7 = a1[6];
    v8 = v3 >> 2;
    if ( v7 <= v8 )
      v7 = v8;
    a1[6] = v7;
  }
  return result;
}
