/*
 * XREFs of sub_180524AD0 @ 0x180524AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180529680 @ 0x180529680 (sub_180529680.c)
 *     sub_180543BEC @ 0x180543BEC (sub_180543BEC.c)
 */

__int64 __fastcall sub_180524AD0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rbp
  __int64 v11; // r14
  int v12; // ebx
  __int64 v13; // r15
  unsigned int v14; // eax
  __int64 v15; // rcx

  v9 = a1[5];
  v11 = a1[4];
  v12 = a2;
  v13 = a1[3];
  if ( (qword_180705B40 & 1) != 0 )
  {
    v14 = sub_180543BEC(a2);
    sub_180224E74(v15, &stru_18064BD50, v14);
  }
  return sub_180529680(v13, v11, v9, v12, a3, a4, a5, a6, a7, a8);
}
