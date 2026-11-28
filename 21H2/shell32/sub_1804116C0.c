/*
 * XREFs of sub_1804116C0 @ 0x1804116C0
 * Callers:
 *     sub_18040E6F0 @ 0x18040E6F0 (sub_18040E6F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804116C0(__int64 a1, HWND a2)
{
  __int64 v4; // rcx
  int v5; // eax

  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    if ( !v5 )
    {
      SetWindowLongPtrW(a2, 0, 1LL);
      *(_DWORD *)(a1 + 120) = 2;
      EndDialog(a2, 4LL);
      return 1LL;
    }
    if ( v5 == 1 )
    {
      SetWindowLongPtrW(a2, 0, 1LL);
      return 1LL;
    }
  }
  return 0LL;
}
