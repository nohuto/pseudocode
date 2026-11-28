/*
 * XREFs of sub_1800088E0 @ 0x1800088E0
 * Callers:
 *     sub_18000A334 @ 0x18000A334 (sub_18000A334.c)
 * Callees:
 *     sub_18006BE78 @ 0x18006BE78 (sub_18006BE78.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800088E0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  sub_18006BE78();
  v2 = qword_180701B38;
  *(_QWORD *)a1 = off_1805AE028;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805ADF60;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(IID *)(a1 + 24) = stru_180625EE0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 48), 0, 0);
  *(_QWORD *)(a1 + 88) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_BYTE *)(a1 + 104) = 0;
  return result;
}
