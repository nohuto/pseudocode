/*
 * XREFs of sub_180566410 @ 0x180566410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180566410(__int64 a1)
{
  HWND v2; // rcx

  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 40LL))(a1 + 16, 0LL);
  v2 = *(HWND *)(a1 + 48);
  if ( v2 )
  {
    DestroyWindow(v2);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return 0LL;
}
