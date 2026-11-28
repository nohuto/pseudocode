/*
 * XREFs of ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0
 * Callers:
 *     ?DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z @ 0x69B3FE3C (-DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHFireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A2B02E (-SHFireHelpEntryDataPoint@@YGXPBG@Z.c)
 *     ?LaunchMSHelpTopic@@YGJPBG@Z @ 0x69A41AF2 (-LaunchMSHelpTopic@@YGJPBG@Z.c)
 *     ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8 (-SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContext.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AAEJXZ @ 0x69B3FAC8 (-CheckForWriteAccess@CSummaryPage@@AAEJXZ.c)
 *     ?_OnItemChanging@CSummaryPage@@AAEHPAUtagNMLISTVIEW@@@Z @ 0x69B40EAC (-_OnItemChanging@CSummaryPage@@AAEHPAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnKeyDown@CSummaryPage@@AAEHPBUtagLVKEYDOWN@@@Z @ 0x69B40F00 (-_OnKeyDown@CSummaryPage@@AAEHPBUtagLVKEYDOWN@@@Z.c)
 *     ?_OnLVNotifyClick@CSummaryPage@@AAEXPBUtagNMITEMACTIVATE@@@Z @ 0x69B40F54 (-_OnLVNotifyClick@CSummaryPage@@AAEXPBUtagNMITEMACTIVATE@@@Z.c)
 *     ?_PropertiesToUI@CSummaryPage@@AAEJXZ @ 0x69B4122E (-_PropertiesToUI@CSummaryPage@@AAEJXZ.c)
 *     ?_Save@CSummaryPage@@AAEJXZ @ 0x69B418C7 (-_Save@CSummaryPage@@AAEJXZ.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

int __thiscall CSummaryPage::_OnNotify(HWND *this, HWND a2, int a3, struct tagNMLISTVIEW *a4)
{
  HWND *v4; // esi
  int v5; // ebx
  int idFrom; // eax
  int v7; // eax
  int v8; // edi
  size_t v10; // [esp-4h] [ebp-84h]
  LONG v11; // [esp-4h] [ebp-84h]
  void *v13; // [esp+14h] [ebp-6Ch] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+18h] [ebp-68h] BYREF

  v4 = this;
  v13 = a2;
  v5 = 0;
  idFrom = a4->hdr.idFrom;
  switch ( idFrom )
  {
    case -202:
      if ( !this[13] || CSummaryPage::_Save((CSummaryPage *)this) >= 0 )
        return v5;
      SetWindowLongW(v4[11], 0, 1);
      return 1;
    case -155:
      CSummaryPage::CheckForWriteAccess((CSummaryPage *)this);
      return CSummaryPage::_OnKeyDown((CSummaryPage *)v4, (const struct tagLVKEYDOWN *)a4);
    case -100:
      v11 = CSummaryPage::_OnItemChanging((CSummaryPage *)this, a4);
      SetWindowLongW((HWND)v13, 0, v11);
      return 1;
    case -4:
    case -2:
      v7 = *((_DWORD *)&a4->hdr.hwndFrom + 1);
      switch ( v7 )
      {
        case 271:
          CSummaryPage::CheckForWriteAccess((CSummaryPage *)this);
          CSummaryPage::_OnLVNotifyClick((CSummaryPage *)v4, (const struct tagNMITEMACTIVATE *)a4);
          break;
        case 272:
          if ( SHGetContextMenuOfSelection(0, this[9], 0, &v13) < 0
            || (v8 = SHInvokeCommandOnContextMenu(v4[11], 0, v13, 0, "removeproperties"),
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13),
                v4 = this,
                v8 < 0) )
          {
            LODWORD(v10) = 96;
            memset(&pTaskConfig, 0, v10);
            pTaskConfig.hwndParent = v4[11];
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.cbSize = 96;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.pszWindowTitle = (PCWSTR)16534;
            pTaskConfig.pszMainInstruction = (PCWSTR)16535;
            pTaskConfig.pszContent = (PCWSTR)16536;
            pTaskConfig.hMainIcon = (HICON)65533;
            TaskDialogIndirect(&pTaskConfig, 0, 0, 0);
          }
          CSummaryPage::_PropertiesToUI((CSummaryPage *)v4);
          break;
        case 275:
          SHFireHelpEntryDataPoint();
          LaunchMSHelpTopic(L"mshelp://windows/?id=0acda837-dacc-4a88-bb01-43dc816ad382");
          break;
      }
      break;
  }
  return v5;
}
