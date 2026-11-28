/*
 * XREFs of sub_1800BB194 @ 0x1800BB194
 * Callers:
 *     sub_1800152A4 @ 0x1800152A4 (sub_1800152A4.c)
 *     sub_1800BADE4 @ 0x1800BADE4 (sub_1800BADE4.c)
 *     sub_18033DADC @ 0x18033DADC (sub_18033DADC.c)
 *     sub_18033DB24 @ 0x18033DB24 (sub_18033DB24.c)
 *     sub_1803CE6A0 @ 0x1803CE6A0 (sub_1803CE6A0.c)
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_4 @ 0x1803CE6E8 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall sub_1800BB194(__int64 a1)
{
  __int64 v2; // rcx
  _UNKNOWN **result; // rax
  __int64 v4; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  result = &off_1805C0928;
  *(_QWORD *)(a1 + 48) = &off_1805C0928;
  v4 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v4 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return result;
}
