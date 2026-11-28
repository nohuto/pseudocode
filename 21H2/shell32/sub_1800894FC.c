/*
 * XREFs of sub_1800894FC @ 0x1800894FC
 * Callers:
 *     sub_180088F50 @ 0x180088F50 (sub_180088F50.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_18 @ 0x180206C54 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_18.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_19 @ 0x180206C80 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_19.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     SHDoDragDrop @ 0x180277B40 (SHDoDragDrop.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_29 @ 0x1803164EC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_29.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_30 @ 0x180316518 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_30.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_31 @ 0x180347FF8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_31.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_41 @ 0x18043C194 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_41.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_45 @ 0x18047DABC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_45.c)
 *     sub_18047F9C0 @ 0x18047F9C0 (sub_18047F9C0.c)
 *     sub_1804835E8 @ 0x1804835E8 (sub_1804835E8.c)
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_53 @ 0x1805AB0B8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_53.c)
 *     sub_1805AB13C @ 0x1805AB13C (sub_1805AB13C.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_180064838 @ 0x180064838 (sub_180064838.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 */

void __fastcall sub_1800894FC(volatile signed __int32 **a1)
{
  volatile signed __int32 **v1; // rdi
  volatile signed __int32 *v3; // rcx
  char v4; // si
  __int64 v5; // rdx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 38;
  if ( !a1[38] )
    goto LABEL_2;
  sub_18003C710((__int64)a1, SRWLock);
  if ( *v1 && **v1 == 1 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    sub_180064838(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v4 )
  {
LABEL_2:
    v3 = a1[6];
    if ( *v3 == 1 )
    {
      LODWORD(SRWLock[0]) = *((_DWORD *)v3 + 21);
      v5 = 2147942974LL;
      if ( SLODWORD(SRWLock[0]) < 0 )
        v5 = LODWORD(SRWLock[0]);
      sub_1801EA180(v3, v5, SRWLock);
      (*((void (__fastcall **)(volatile signed __int32 **))*a1 + 1))(a1);
    }
  }
}
