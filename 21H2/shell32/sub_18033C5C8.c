/*
 * XREFs of sub_18033C5C8 @ 0x18033C5C8
 * Callers:
 *     sub_18033C680 @ 0x18033C680 (sub_18033C680.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033C5C8(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805DEF18;
  *(_QWORD *)(a1 + 16) = off_1805DEDF8;
  *(_QWORD *)(a1 + 24) = off_1805D5AB8;
  *(_QWORD *)(a1 + 32) = off_1805D5A80;
  *(_QWORD *)(a1 + 56) = off_1805DC420;
  *(_QWORD *)(a1 + 64) = off_1805DED40;
  *(_QWORD *)(a1 + 72) = off_1805DEC88;
  *(_DWORD *)(a1 + 196) = 1000;
  sub_180034C18((__int64 *)(a1 + 328));
  v2 = *(_QWORD *)(a1 + 336);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  sub_180034C40((__int64 *)(a1 + 336));
  return sub_180011DC0(a1);
}
