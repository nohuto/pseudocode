/*
 * XREFs of sub_18003D968 @ 0x18003D968
 * Callers:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_3 @ 0x18003D52C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_3.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_23 @ 0x18027BF18 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_23.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_46 @ 0x1804941CC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_46.c)
 * Callees:
 *     sub_180014BAC @ 0x180014BAC (sub_180014BAC.c)
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 *     sub_18006B9CC @ 0x18006B9CC (sub_18006B9CC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18003D968(_QWORD *a1)
{
  _QWORD *v1; // rdi
  _DWORD *v3; // rcx
  int v4; // edx
  char v5; // si
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 38;
  if ( !a1[38] )
    goto LABEL_2;
  sub_180014DA4((__int64)a1, SRWLock);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    sub_18006B9CC(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v5 )
  {
LABEL_2:
    v3 = (_DWORD *)a1[6];
    if ( *v3 == 1 )
    {
      LODWORD(SRWLock[0]) = v3[21];
      v4 = -2147024322;
      if ( SLODWORD(SRWLock[0]) < 0 )
        v4 = (int)SRWLock[0];
      sub_180014BAC((__int64)v3, v4, (int *)SRWLock);
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
