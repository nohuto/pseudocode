/*
 * XREFs of sub_180032D68 @ 0x180032D68
 * Callers:
 *     sub_18003150C @ 0x18003150C (sub_18003150C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall sub_180032D68(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    sub_180018090((__int64 *)(a1 + 40));
  }
  return DestroyWindow(*(HWND *)(a1 + 8));
}
