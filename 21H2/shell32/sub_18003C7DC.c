/*
 * XREFs of sub_18003C7DC @ 0x18003C7DC
 * Callers:
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_2 @ 0x18003C15C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_2.c)
 *     SHELL32_IconCacheRestore_0 @ 0x18003C188 (SHELL32_IconCacheRestore_0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_26 @ 0x18028F588 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_26.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_180049B04 @ 0x180049B04 (sub_180049B04.c)
 *     sub_1800652F4 @ 0x1800652F4 (sub_1800652F4.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 */

void __fastcall sub_18003C7DC(__int64 a1)
{
  _QWORD *v1; // rdi
  _DWORD *v3; // rcx
  char v4; // si
  __int64 v5; // rdx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 304);
  if ( !*(_QWORD *)(a1 + 304) )
    goto LABEL_2;
  sub_18003C710(a1, SRWLock);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    sub_1800652F4(v1);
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
      v5 = 2147942974LL;
      if ( SLODWORD(SRWLock[0]) < 0 )
        v5 = LODWORD(SRWLock[0]);
      sub_1801EA180(v3, v5, SRWLock);
      sub_180049B04(a1, LODWORD(SRWLock[0]));
    }
  }
}
