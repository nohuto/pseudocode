/*
 * XREFs of ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CGHPAUHWND__@@IIJ@Z @ 0x69AADC90 (-_DlgProc@CFolderCustomize@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_CreateFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADAA5 (-_CreateFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADD20 (-_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_HideIconSection@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE2A2 (-_HideIconSection@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_HideThumbnailSection@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE307 (-_HideThumbnailSection@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_SetRecurseBox@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE7BF (-_SetRecurseBox@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_SetThumbnail@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE8A0 (-_SetThumbnail@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_ShouldEnableChangeOfIcon@CFolderCustomize@@AAEHXZ @ 0x69AAE920 (-_ShouldEnableChangeOfIcon@CFolderCustomize@@AAEHXZ.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AAEHXZ @ 0x69AAE945 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AAEHXZ.c)
 */

void __thiscall CFolderCustomize::_InitDialog(const ITEMIDLIST **this, HWND hDlg)
{
  HWND DlgItem; // ebx
  HWND v4; // eax
  CFolderCustomize *v5; // ecx
  CFolderCustomize *v6; // ecx

  DlgItem = GetDlgItem(hDlg, 14176);
  if ( DlgItem )
  {
    v4 = GetDlgItem(hDlg, 14176);
    CFolderCustomize::_FillTemplateComboBox(this, v4);
    EnableWindow(DlgItem, 1);
    if ( CFolderCustomize::_ShouldEnableChangeOfThumbnail((CFolderCustomize *)this) )
      CFolderCustomize::_SetThumbnail((CFolderCustomize *)this, (HWND)v5);
    else
      CFolderCustomize::_HideThumbnailSection(v5, hDlg);
    if ( CFolderCustomize::_ShouldEnableChangeOfIcon((CFolderCustomize *)this) )
      CFolderCustomize::_CreateFolderIcon(this, hDlg);
    else
      CFolderCustomize::_HideIconSection(v6, hDlg);
    CFolderCustomize::_SetRecurseBox((CFolderCustomize *)this, hDlg);
  }
}
