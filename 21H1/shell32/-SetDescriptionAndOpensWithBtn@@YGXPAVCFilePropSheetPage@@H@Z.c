/*
 * XREFs of ?SetDescriptionAndOpensWithBtn@@YGXPAVCFilePropSheetPage@@H@Z @ 0x69C3F2FD
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnableAndShowWindow@8 @ 0x69A644D2 (_EnableAndShowWindow@8.c)
 */

void __fastcall SetDescriptionAndOpensWithBtn(int a1, BOOL a2)
{
  HWND DlgItem; // eax
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  LoadStringW(g_hinst, a2 ? 28963 : 28957, Buffer, 260);
  SetDlgItemTextW(*(HWND *)(a1 + 16), 13152, Buffer);
  DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 13155);
  EnableAndShowWindow(DlgItem, a2);
}
