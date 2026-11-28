/*
 * XREFs of sub_1804117BC @ 0x1804117BC
 * Callers:
 *     sub_18040E6F0 @ 0x18040E6F0 (sub_18040E6F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804117BC(__int64 a1, HWND a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    *(_DWORD *)(a1 + 120) = 2;
    EndDialog(a2, 4LL);
  }
  return 0LL;
}
