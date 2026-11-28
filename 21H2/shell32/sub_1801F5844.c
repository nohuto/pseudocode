/*
 * XREFs of sub_1801F5844 @ 0x1801F5844
 * Callers:
 *     sub_1801EC270 @ 0x1801EC270 (sub_1801EC270.c)
 *     sub_1801F5544 @ 0x1801F5544 (sub_1801F5544.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F5844(__int64 a1, _WORD *a2)
{
  int v3; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)a1 + 144LL))(a1, &bstrString);
  if ( v3 >= 0 )
  {
    sub_180092E30(a2, 260LL, (__int64)bstrString);
    SysFreeString(bstrString);
  }
  return (unsigned int)v3;
}
