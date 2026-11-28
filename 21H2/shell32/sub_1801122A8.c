/*
 * XREFs of sub_1801122A8 @ 0x1801122A8
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_7 @ 0x180112200 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_7.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_16 @ 0x180206B28 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_16.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 * Callees:
 *     sub_180014BAC @ 0x180014BAC (sub_180014BAC.c)
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 *     sub_1801123D0 @ 0x1801123D0 (sub_1801123D0.c)
 *     sub_180113524 @ 0x180113524 (sub_180113524.c)
 */

void __fastcall sub_1801122A8(__int64 a1)
{
  _QWORD *v1; // rdi
  _DWORD *v3; // rcx
  char v4; // si
  int v5; // edx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 304);
  if ( !*(_QWORD *)(a1 + 304) )
    goto LABEL_2;
  sub_180014DA4(a1, SRWLock);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    sub_180113524(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v4 )
  {
LABEL_2:
    v3 = *(_DWORD **)(a1 + 48);
    if ( *v3 == 1 )
    {
      LODWORD(SRWLock[0]) = v3[21];
      v5 = -2147024322;
      if ( SLODWORD(SRWLock[0]) < 0 )
        v5 = (int)SRWLock[0];
      sub_180014BAC((__int64)v3, v5, (int *)SRWLock);
      sub_1801123D0(a1, LODWORD(SRWLock[0]));
    }
  }
}
