/*
 * XREFs of sub_1802DC51C @ 0x1802DC51C
 * Callers:
 *     sub_18023CB50 @ 0x18023CB50 (sub_18023CB50.c)
 *     sub_1802AFEE0 @ 0x1802AFEE0 (sub_1802AFEE0.c)
 *     SHELL32_922 @ 0x1802DCB30 (SHELL32_922.c)
 *     sub_1803BE850 @ 0x1803BE850 (sub_1803BE850.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1802DC29C @ 0x1802DC29C (sub_1802DC29C.c)
 *     sub_1802DC3B8 @ 0x1802DC3B8 (sub_1802DC3B8.c)
 *     sub_1802DC474 @ 0x1802DC474 (sub_1802DC474.c)
 *     sub_1802DC638 @ 0x1802DC638 (sub_1802DC638.c)
 *     sub_1802DC6CC @ 0x1802DC6CC (sub_1802DC6CC.c)
 */

void __fastcall sub_1802DC51C(__int64 a1, _OWORD *a2, _OWORD *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  a3[1] = 0LL;
  *((_QWORD *)a3 + 4) = 0LL;
  if ( (unsigned int)sub_1802DC3B8(a1, 0) )
  {
    AcquireSRWLockShared(&stru_180702458);
    v8 = sub_1802DC474(v6, a2, (__int64)a3, v7);
    ReleaseSRWLockShared(&stru_180702458);
    if ( !v8 )
    {
      *a3 = *a2;
      sub_1802DC6CC(v9, a3);
      AcquireSRWLockExclusive(&stru_180702458);
      if ( (unsigned int)sub_1802DC3B8(v10, 1) )
      {
        v13 = (unsigned int)sub_1802DC29C((__int64 *)&qword_180702468, (__int64)a3, v11, v12, v15, 3);
        if ( !(unsigned int)sub_1802DC638(v14, a2, v13) )
          sub_180043CB0((__int64)qword_180702468, v13, a3);
      }
      ReleaseSRWLockExclusive(&stru_180702458);
    }
  }
  else
  {
    *a3 = *a2;
    sub_1802DC6CC(v5, a3);
  }
}
