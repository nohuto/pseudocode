/*
 * XREFs of sub_180310B7C @ 0x180310B7C
 * Callers:
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180310B7C(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805DC570;
  *(_QWORD *)(a1 + 16) = off_1805DC450;
  *(_QWORD *)(a1 + 24) = off_1805D5AB8;
  *(_QWORD *)(a1 + 32) = off_1805D5A80;
  *(_QWORD *)(a1 + 56) = off_1805DC420;
  *(_QWORD *)(a1 + 64) = off_1805DC368;
  *(_QWORD *)(a1 + 72) = off_1805DC2B0;
  *(_DWORD *)(a1 + 196) = 1000;
  v2 = *(_QWORD *)(a1 + 368);
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_180310AD4(a1);
}
