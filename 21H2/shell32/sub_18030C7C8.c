/*
 * XREFs of sub_18030C7C8 @ 0x18030C7C8
 * Callers:
 *     sub_18030C9B0 @ 0x18030C9B0 (sub_18030C9B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18030E210 @ 0x18030E210 (sub_18030E210.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18030C7C8(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)a1 = &off_1805DBC38;
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18030CEC0, 0LL);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v3 = *(void **)(a1 + 160);
  *(_QWORD *)(a1 + 160) = 0LL;
  if ( v3 )
    sub_18030E210(v3);
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_1800056F0((__int64 *)(a1 + 88));
  *(_QWORD *)a1 = &off_1805BA080;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
