/*
 * XREFs of sub_18055C26C @ 0x18055C26C
 * Callers:
 *     sub_18055C370 @ 0x18055C370 (sub_18055C370.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall sub_18055C26C(__int64 a1)
{
  __int64 v2; // rcx
  BOOL result; // eax

  *(_QWORD *)a1 = &off_1805D51F0;
  v2 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C40((__int64 *)(a1 + 24));
  if ( IsWindow(*(HWND *)(a1 + 40)) )
    DestroyWindow(*(HWND *)(a1 + 40));
  if ( IsWindow(*(HWND *)(a1 + 48)) )
    DestroyWindow(*(HWND *)(a1 + 48));
  result = IsWindow(*(HWND *)(a1 + 56));
  if ( result )
    return DestroyWindow(*(HWND *)(a1 + 56));
  return result;
}
