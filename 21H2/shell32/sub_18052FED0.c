/*
 * XREFs of sub_18052FED0 @ 0x18052FED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18052FED0(__int64 a1, HWND *a2)
{
  HWND v3; // rax

  v3 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 232LL))(a1 - 8);
  *a2 = v3;
  return !IsWindow(v3);
}
