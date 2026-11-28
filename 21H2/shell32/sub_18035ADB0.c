/*
 * XREFs of sub_18035ADB0 @ 0x18035ADB0
 * Callers:
 *     sub_18035B108 @ 0x18035B108 (sub_18035B108.c)
 *     sub_18035B26C @ 0x18035B26C (sub_18035B26C.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18035ADB0(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  BOOL v4; // ebx
  HWND v5; // rax
  HWND v6; // rax

  DlgItem = GetDlgItem(a2, 276);
  v4 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL) == 1;
  v5 = GetDlgItem(a2, 271);
  EnableWindow(v5, v4);
  v6 = GetDlgItem(a2, 273);
  return EnableWindow(v6, v4);
}
