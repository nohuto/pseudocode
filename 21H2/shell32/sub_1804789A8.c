/*
 * XREFs of sub_1804789A8 @ 0x1804789A8
 * Callers:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_6 @ 0x180478A50 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804789A8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)a1 = &off_1805EBB98;
  *(_QWORD *)(a1 + 8) = off_1805EBBC0;
  *(_QWORD *)(a1 + 16) = off_1805EBBE0;
  *(_QWORD *)(a1 + 24) = off_1805EBC30;
  *(_QWORD *)(a1 + 32) = off_1805EBC50;
  *(_QWORD *)(a1 + 80) = off_1805EBC80;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 16LL))(*(_QWORD *)(a1 + 96));
  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 112) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return sub_180108D24(a1);
}
