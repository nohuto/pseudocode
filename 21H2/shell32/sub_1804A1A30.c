/*
 * XREFs of sub_1804A1A30 @ 0x1804A1A30
 * Callers:
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023C710 @ 0x18023C710 (sub_18023C710.c)
 */

BOOL __fastcall sub_1804A1A30(__int64 a1, BOOL a2)
{
  HWND DlgItem; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  LoadStringW(hInstance, a2 ? 28963 : 28957, Buffer, 260);
  SetDlgItemTextW(*(HWND *)(a1 + 16), 13152, Buffer);
  DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 13155);
  return sub_18023C710(DlgItem, a2);
}
