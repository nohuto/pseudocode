/*
 * XREFs of sub_180293FD8 @ 0x180293FD8
 * Callers:
 *     sub_180290E84 @ 0x180290E84 (sub_180290E84.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180293FD8(__int64 a1, __int64 a2, int (__fastcall ***a3)(_QWORD, __int128 *, __int64))
{
  *(_DWORD *)(a1 + 88) = GetCurrentThreadId();
  if ( (**a3)(a3, &xmmword_1806329B8, a1 + 72) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 16LL))(*(_QWORD *)(a1 + 72));
  if ( (**a3)(a3, (__int128 *)dword_1806561A8, a1 + 80) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 16LL))(*(_QWORD *)(a1 + 80));
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 112LL))(a2, a1, a1 + 64);
}
