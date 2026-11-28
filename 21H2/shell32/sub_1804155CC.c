/*
 * XREFs of sub_1804155CC @ 0x1804155CC
 * Callers:
 *     sub_18041564C @ 0x18041564C (sub_18041564C.c)
 *     sub_180415710 @ 0x180415710 (sub_180415710.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804155CC(__int64 a1)
{
  __int64 v2; // rcx

  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = off_1805E7FA0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  v2 = qword_180701B38;
  *(_DWORD *)(a1 + 116) = 1;
  *(_QWORD *)a1 = &off_1805E7F68;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
