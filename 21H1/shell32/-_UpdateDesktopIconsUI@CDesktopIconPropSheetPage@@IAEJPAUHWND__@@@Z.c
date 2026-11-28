/*
 * XREFs of ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z @ 0x69C87EEF
 * Callers:
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@J@Z @ 0x69C87456 (-OnSettingChange@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@J@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z @ 0x69C87E34 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(CDesktopIconPropSheetPage *this, HWND hDlg)
{
  int v3; // ebx
  unsigned int v4; // esi
  HWND DlgItem; // eax
  BOOL v7; // [esp-4h] [ebp-14h]
  _DWORD *v8; // [esp+Ch] [ebp-4h]

  v3 = 0;
  v4 = 0;
  v8 = (_DWORD *)((char *)this + 5316);
  do
  {
    CheckDlgButton(hDlg, dword_6982A9C0[v4], *((_DWORD *)this + 6 * *((_DWORD *)this + 1316) + v3 + 1317) == 0);
    v7 = *v8 == 0;
    DlgItem = GetDlgItem(hDlg, dword_6982A9C0[v4]);
    EnableWindow(DlgItem, v7);
    ++v8;
    v4 += 5;
    ++v3;
  }
  while ( v4 < 30 );
  return 0;
}
