/*
 * XREFs of ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80631
 * Callers:
 *     ?s_MultiplePrshtDlgProc@CFilePropSheetPage@@SGHPAUHWND__@@IIJ@Z @ 0x69B818A0 (-s_MultiplePrshtDlgProc@CFilePropSheetPage@@SGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AAEXXZ @ 0x69B7633A (-_FreeDlgDependentInfo@CFilePropSheetPage@@AAEXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B764C0 (-_InitMultiplePrsht@CFilePropSheetPage@@AAEHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z @ 0x69B80951 (-_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AAEXXZ @ 0x69B811CA (-_UpdateSizeCount@CFilePropSheetPage@@AAEXXZ.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __thiscall CFilePropSheetPage::_MultiplePrshtDlgProc(HWND *this, HWND a2, unsigned int a3, unsigned int a4, int a5)
{
  _DWORD *v6; // eax
  HWND v8; // eax
  UINT v9; // eax
  UINT v10; // eax
  bool v11; // zf
  int v12; // eax
  HWND v13; // ecx
  int v14; // edi
  HWND v15; // [esp-8h] [ebp-10h]
  LPARAM v16; // [esp+0h] [ebp-8h]

  if ( a3 == 2 )
  {
    CFilePropSheetPage::_FreeDlgDependentInfo((CFilePropSheetPage *)this);
    return 1;
  }
  if ( a3 != 78 )
  {
    switch ( a3 )
    {
      case 0x110u:
        v6 = this[317];
        this[4] = a2;
        *v6 = a2;
        this[335] = GetParent(this[4]);
        CFilePropSheetPage::_InitMultiplePrsht((CFilePropSheetPage *)this);
        return 1;
      case 0x111u:
        if ( (unsigned __int16)a4 >= 0x3313u
          && ((unsigned __int16)a4 <= 0x3315u
           || (_WORD)a4 == 13154
           && SHFusionDialogBoxParam(
                g_hinst,
                (this[319] != 0) + 1054,
                this[4],
                CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                this))
          && !HIWORD(a4) )
        {
          SendMessageW(this[335], 0x468u, (unsigned int)this[4], v16);
        }
        return 1;
      case 0x113u:
        CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
        return 1;
    }
    return 0;
  }
  if ( *(_DWORD *)(a5 + 8) != -202 )
    return 0;
  v8 = this[335];
  if ( v8 )
    EnableWindow(v8, 0);
  v9 = IsDlgButtonChecked(this[4], 13075);
  v15 = this[4];
  this[327] = (HWND)v9;
  v10 = IsDlgButtonChecked(v15, 13076);
  v11 = *((_BYTE *)this + 30) == 0;
  this[328] = (HWND)v10;
  if ( v11 )
    this[329] = (HWND)IsDlgButtonChecked(this[4], 13077);
  v12 = CFilePropSheetPage::_RunWorker(
          (CFilePropSheetPage *)this,
          (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplyMultipleThreadProc);
  v13 = this[335];
  v14 = v12;
  if ( v13 )
    EnableWindow(v13, 1);
  return v14;
}
