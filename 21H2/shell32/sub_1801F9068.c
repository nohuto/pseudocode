/*
 * XREFs of sub_1801F9068 @ 0x1801F9068
 * Callers:
 *     sub_1801F8360 @ 0x1801F8360 (sub_1801F8360.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1801F9068(__int64 a1, HWND a2)
{
  WCHAR String[20]; // [rsp+20h] [rbp-38h] BYREF

  String[0] = 0;
  GetDlgItemTextW(a2, 14672, String, 17);
  return PSPropertyBag_WriteStr(*(IPropertyBag **)(a1 + 688), L"Disc Label", String);
}
