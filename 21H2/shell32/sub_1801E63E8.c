/*
 * XREFs of sub_1801E63E8 @ 0x1801E63E8
 * Callers:
 *     sub_1801E5F98 @ 0x1801E5F98 (sub_1801E5F98.c)
 *     sub_1801E6860 @ 0x1801E6860 (sub_1801E6860.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1801E63E8(__int64 a1, unsigned int a2)
{
  UINT_PTR v4; // rdx
  int result; // eax
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a1 + 376);
  if ( v4 )
  {
    result = KillTimer(*(HWND *)(a1 + 112), v4);
    *(_QWORD *)(a1 + 376) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 )
  {
    if ( *(_DWORD *)(a1 + 368) )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
  }
  return result;
}
