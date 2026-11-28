/*
 * XREFs of unknown_libname_940 @ 0x1801E0374
 * Callers:
 *     sub_18013F4A8 @ 0x18013F4A8 (sub_18013F4A8.c)
 *     sub_180148D08 @ 0x180148D08 (sub_180148D08.c)
 *     sub_18014A62C @ 0x18014A62C (sub_18014A62C.c)
 *     sub_18014A8A0 @ 0x18014A8A0 (sub_18014A8A0.c)
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 *     sub_18014B9BC @ 0x18014B9BC (sub_18014B9BC.c)
 *     sub_18014C580 @ 0x18014C580 (sub_18014C580.c)
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 *     sub_18014D770 @ 0x18014D770 (sub_18014D770.c)
 *     sub_18014D8D0 @ 0x18014D8D0 (sub_18014D8D0.c)
 *     sub_18014D980 @ 0x18014D980 (sub_18014D980.c)
 *     sub_18014DBF4 @ 0x18014DBF4 (sub_18014DBF4.c)
 *     sub_18014F3E0 @ 0x18014F3E0 (sub_18014F3E0.c)
 *     j_unknown_libname_940 @ 0x1801DD1E0 (j_unknown_libname_940.c)
 *     sub_1801DE698 @ 0x1801DE698 (sub_1801DE698.c)
 *     sub_180202EE8 @ 0x180202EE8 (sub_180202EE8.c)
 *     sub_180204B3F @ 0x180204B3F (sub_180204B3F.c)
 *     sub_180204C0E @ 0x180204C0E (sub_180204C0E.c)
 *     sub_180204CB1 @ 0x180204CB1 (sub_180204CB1.c)
 *     sub_180204D54 @ 0x180204D54 (sub_180204D54.c)
 * Callees:
 *     WindowsDeleteString @ 0x180115DCD (WindowsDeleteString.c)
 */

// Microsoft VisualC 64bit universal runtime
HRESULT __fastcall unknown_libname_940(HSTRING *a1)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = WindowsDeleteString(v2);
    *a1 = 0LL;
  }
  return result;
}
