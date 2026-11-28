/*
 * XREFs of sub_180219A60 @ 0x180219A60
 * Callers:
 *     sub_180211430 @ 0x180211430 (sub_180211430.c)
 *     sub_180215200 @ 0x180215200 (sub_180215200.c)
 *     sub_180220CB8 @ 0x180220CB8 (sub_180220CB8.c)
 *     sub_180220D5C @ 0x180220D5C (sub_180220D5C.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020F8F0 @ 0x18020F8F0 (sub_18020F8F0.c)
 */

__int64 __fastcall sub_180219A60(__int64 a1, ITEMIDLIST *a2, int a3)
{
  int v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 552), &IID_IShellBrowser, &stru_18061E378, &ppvOut) < 0 )
    return (unsigned int)sub_18020F8F0(a1 + 48, a2);
  v6 = (*(__int64 (__fastcall **)(void *, ITEMIDLIST *, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2, a3 | 1u);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v6 < 0 )
    return (unsigned int)sub_18020F8F0(a1 + 48, a2);
  return (unsigned int)v6;
}
