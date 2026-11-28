/*
 * XREFs of sub_18002F230 @ 0x18002F230
 * Callers:
 *     sub_18000A410 @ 0x18000A410 (sub_18000A410.c)
 *     sub_1800150B0 @ 0x1800150B0 (sub_1800150B0.c)
 *     sub_18002EB10 @ 0x18002EB10 (sub_18002EB10.c)
 *     sub_180291AC0 @ 0x180291AC0 (sub_180291AC0.c)
 *     sub_180349180 @ 0x180349180 (sub_180349180.c)
 *     sub_18038BEFC @ 0x18038BEFC (sub_18038BEFC.c)
 *     sub_1803AC420 @ 0x1803AC420 (sub_1803AC420.c)
 *     sub_1803AC668 @ 0x1803AC668 (sub_1803AC668.c)
 *     sub_1804CEA88 @ 0x1804CEA88 (sub_1804CEA88.c)
 *     sub_18051605C @ 0x18051605C (sub_18051605C.c)
 *     sub_180518E04 @ 0x180518E04 (sub_180518E04.c)
 *     SHELL32_812 @ 0x18052E7A0 (SHELL32_812.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002F230(__int64 a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
      v4 = PropVariantToStringAlloc(&propvar, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
