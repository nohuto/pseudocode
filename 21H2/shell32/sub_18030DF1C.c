/*
 * XREFs of sub_18030DF1C @ 0x18030DF1C
 * Callers:
 *     sub_18030CB54 @ 0x18030CB54 (sub_18030CB54.c)
 * Callees:
 *     sub_1802BAE24 @ 0x1802BAE24 (sub_1802BAE24.c)
 *     sub_18030E4E0 @ 0x18030E4E0 (sub_18030E4E0.c)
 */

__int64 __fastcall sub_18030DF1C(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+28h] [rbp-20h]

  result = sub_18030E4E0(a1, 7LL, 9LL, a5);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 24) = a6;
    v9 = *(_DWORD *)(a1 + 32);
    v10 = (unsigned int)(v9 >> 31);
    *(_DWORD *)(a1 + 52) = a2;
    LODWORD(v10) = v9 % 2;
    return sub_1802BAE24(a2, v10, a1 + 16, v9 / 2, v11, v12, (__int64 **)(a1 + 16));
  }
  return result;
}
