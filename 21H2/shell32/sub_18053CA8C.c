/*
 * XREFs of sub_18053CA8C @ 0x18053CA8C
 * Callers:
 *     sub_18053CF34 @ 0x18053CF34 (sub_18053CF34.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_18053CA8C(__int64 a1, __int64 a2, int a3, char *a4, char *Src)
{
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10[12]; // [rsp+28h] [rbp-30h] BYREF

  v10[0] = 1;
  v9 = a2;
  sub_180018090((__int64 *)(a1 + 24));
  result = sub_180022C38((__int64 *)(a1 + 24), (__int64)&iid, &v9, v10);
  if ( (int)result >= 0 )
  {
    result = sub_1800358A8(a4, (_QWORD *)(a1 + 8));
    if ( (int)result >= 0 )
    {
      result = sub_1800358A8(Src, (_QWORD *)(a1 + 16));
      if ( (int)result >= 0 )
        *(_DWORD *)a1 = a3;
    }
  }
  return result;
}
