/*
 * XREFs of sub_180337480 @ 0x180337480
 * Callers:
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     sub_180339E90 @ 0x180339E90 (sub_180339E90.c)
 */

__int64 __fastcall sub_180337480(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  int v7; // ecx
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  v11 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  result = sub_180339E90(a1, *(_QWORD *)(a1 + 176), (unsigned int)&v9, a2, a3);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 184);
    v9 = 0LL;
    v10 = v11;
    return sub_180339E90(v7, v8, (unsigned int)&v9, a2, a3);
  }
  return result;
}
