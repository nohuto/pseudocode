/*
 * XREFs of sub_1802DC474 @ 0x1802DC474
 * Callers:
 *     sub_1802DC51C @ 0x1802DC51C (sub_1802DC51C.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802DC29C @ 0x1802DC29C (sub_1802DC29C.c)
 */

__int64 __fastcall sub_1802DC474(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v6; // eax
  __int64 v7; // rax
  int v9; // [rsp+20h] [rbp-48h]
  _OWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  v11 = 0LL;
  v4 = 1;
  v10[1] = 0LL;
  v10[0] = *a2;
  v6 = sub_1802DC29C((__int64 *)&qword_180702468, (__int64)v10, a3, a4, v9, 1);
  if ( v6 == -1 )
  {
    return 0;
  }
  else
  {
    v7 = sub_180040E20((__int64)qword_180702468, v6);
    *(_OWORD *)a3 = *(_OWORD *)v7;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v7 + 16);
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(v7 + 32);
  }
  return v4;
}
