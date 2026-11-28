/*
 * XREFs of sub_1801FC7F4 @ 0x1801FC7F4
 * Callers:
 *     sub_1801FC090 @ 0x1801FC090 (sub_1801FC090.c)
 *     sub_1801FC360 @ 0x1801FC360 (sub_1801FC360.c)
 *     sub_1801FC650 @ 0x1801FC650 (sub_1801FC650.c)
 *     sub_1801FC790 @ 0x1801FC790 (sub_1801FC790.c)
 *     sub_1801FC840 @ 0x1801FC840 (sub_1801FC840.c)
 *     sub_1801FC900 @ 0x1801FC900 (sub_1801FC900.c)
 *     sub_1801FC950 @ 0x1801FC950 (sub_1801FC950.c)
 *     sub_1801FC9A0 @ 0x1801FC9A0 (sub_1801FC9A0.c)
 *     sub_1801FCA90 @ 0x1801FCA90 (sub_1801FCA90.c)
 *     sub_1801FCAE0 @ 0x1801FCAE0 (sub_1801FCAE0.c)
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall sub_1801FC7F4(HWND a1, int a2, __int64 a3)
{
  if ( a2 != 272 )
    return GetWindowLongPtrW(a1, -21);
  SetWindowLongPtrW(a1, -21, *(_QWORD *)(a3 + 48));
  return *(_QWORD *)(a3 + 48);
}
