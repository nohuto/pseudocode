/*
 * XREFs of sub_18000742C @ 0x18000742C
 * Callers:
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 *     sub_180462990 @ 0x180462990 (sub_180462990.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 *     sub_180468D98 @ 0x180468D98 (sub_180468D98.c)
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 *     sub_18046D4E0 @ 0x18046D4E0 (sub_18046D4E0.c)
 * Callees:
 *     sub_18000748C @ 0x18000748C (sub_18000748C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180234C68 @ 0x180234C68 (sub_180234C68.c)
 */

__int64 __fastcall sub_18000742C(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi

  *a2 = 0LL;
  v4 = -2147023728;
  if ( (unsigned __int8)sub_18000748C() || (unsigned __int8)sub_180234C68(a1, 2LL) )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, a2);
  return v4;
}
