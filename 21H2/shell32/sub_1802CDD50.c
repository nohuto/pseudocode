/*
 * XREFs of sub_1802CDD50 @ 0x1802CDD50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CDD50(__int64 a1, __int64 a2)
{
  HWND v4; // rcx

  v4 = **(HWND **)(a1 + 16);
  if ( v4 && EnableWindow(v4, 1) )
    **(_QWORD **)(a1 + 16) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
