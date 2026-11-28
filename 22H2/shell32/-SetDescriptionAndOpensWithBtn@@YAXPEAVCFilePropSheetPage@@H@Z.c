/*
 * XREFs of ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x1804A0830
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1804A0EF4 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     EnableAndShowWindow @ 0x18023A5E0 (EnableAndShowWindow.c)
 */

void __fastcall SetDescriptionAndOpensWithBtn(HWND *a1, BOOL a2)
{
  HWND DlgItem; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  LoadStringW(g_hinst, a2 ? 28963 : 28957, Buffer, 260);
  SetDlgItemTextW(a1[2], 13152, Buffer);
  DlgItem = GetDlgItem(a1[2], 13155);
  EnableAndShowWindow(DlgItem, a2);
}
