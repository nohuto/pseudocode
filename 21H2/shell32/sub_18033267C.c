/*
 * XREFs of sub_18033267C @ 0x18033267C
 * Callers:
 *     sub_180326B00 @ 0x180326B00 (sub_180326B00.c)
 * Callees:
 *     sub_1803324DC @ 0x1803324DC (sub_1803324DC.c)
 */

__int64 __fastcall sub_18033267C(__int64 (__fastcall ***a1)(_QWORD, __int64), _QWORD *a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = 0LL;
  *a2 = 500LL;
  v5 = sub_1803324DC(a1, 0LL, a3, a4, 0x407F400000000000LL, &v17);
  v9 = (unsigned int)v5;
  if ( v5 >= 0 )
  {
    v10 = v17;
    LOBYTE(v6) = 1;
    v17 = 0LL;
    a2[3] = v10;
    v11 = sub_1803324DC((__int64 (__fastcall ***)(_QWORD, __int64))v9, v6, v7, v8, 0x407F400000000000LL, &v17);
    v9 = (unsigned int)v11;
    if ( v11 >= 0 )
    {
      v15 = v17;
      LOBYTE(v12) = 1;
      v17 = 0LL;
      a2[1] = v15;
      LODWORD(v9) = sub_1803324DC(
                      (__int64 (__fastcall ***)(_QWORD, __int64))v9,
                      v12,
                      v13,
                      v14,
                      0x407F400000000000LL,
                      &v17);
      if ( (v9 & 0x80000000) == 0LL )
        a2[2] = v17;
    }
  }
  return (unsigned int)v9;
}
