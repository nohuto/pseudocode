/*
 * XREFs of sub_1801F8FB4 @ 0x1801F8FB4
 * Callers:
 *     sub_1801F8360 @ 0x1801F8360 (sub_1801F8360.c)
 *     sub_1801FA908 @ 0x1801FA908 (sub_1801FA908.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1801F8FB4(__int64 a1, HWND a2)
{
  BOOL v3; // ebx
  BOOL pvData; // [rsp+30h] [rbp-18h] BYREF

  v3 = IsDlgButtonChecked(a2, 14674) == 1;
  PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 688), L"Auto Close Wizard", v3);
  pvData = v3;
  return SHSetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"Auto Close Wizard",
           4u,
           &pvData,
           4u);
}
