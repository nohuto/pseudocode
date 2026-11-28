/*
 * XREFs of sub_180332530 @ 0x180332530
 * Callers:
 *     sub_180326B00 @ 0x180326B00 (sub_180326B00.c)
 * Callees:
 *     sub_1803324DC @ 0x1803324DC (sub_1803324DC.c)
 */

__int64 __fastcall sub_180332530(__int64 (__fastcall ***a1)(_QWORD, __int64), _QWORD *a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  *a2 = 500LL;
  v5 = sub_1803324DC(a1, 0LL, a3, a4, 0x407F400000000000LL, &v11);
  v8 = (unsigned int)v5;
  if ( v5 >= 0 )
  {
    v9 = v11;
    v11 = 0LL;
    a2[3] = v9;
    LODWORD(v8) = sub_1803324DC((__int64 (__fastcall ***)(_QWORD, __int64))v8, 0LL, v6, v7, 0x407F400000000000LL, &v11);
    if ( (v8 & 0x80000000) == 0LL )
      a2[1] = v11;
  }
  return (unsigned int)v8;
}
