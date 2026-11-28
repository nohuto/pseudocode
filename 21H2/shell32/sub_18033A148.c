/*
 * XREFs of sub_18033A148 @ 0x18033A148
 * Callers:
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     sub_180339E90 @ 0x180339E90 (sub_180339E90.c)
 */

__int64 __fastcall sub_18033A148(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  signed int v4; // r9d
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-58h]
  __int128 v7; // [rsp+30h] [rbp-48h]
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h]

  result = 0LL;
  if ( a2 == 1 && *(_QWORD *)(a1 + 88) )
  {
    LOWORD(v7) = 5;
    if ( *(_QWORD *)(a1 + 88) == 1LL || a3 == 1 )
      v4 = 0;
    else
      v4 = *(_DWORD *)(a1 + 72) + 1;
    if ( v4 <= *(_DWORD *)(a1 + 76) )
    {
      v6 = *(_DWORD *)(a1 + 76);
      v5 = *(_QWORD *)(a1 + 176);
      *((_QWORD *)&v7 + 1) = *(_QWORD *)(a1 + 56);
      v9 = v7;
      v10 = v8;
      return sub_180339E90(a1, v5, &v9, v4, v6);
    }
  }
  return result;
}
