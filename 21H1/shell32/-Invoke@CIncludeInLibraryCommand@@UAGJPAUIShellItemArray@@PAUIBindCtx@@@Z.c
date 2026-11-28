/*
 * XREFs of ?Invoke@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98790
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x698B0476 (s_GetShellItemBasedOnSelectionModel.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CreateLibraryFromLocationAsync@16 @ 0x69CA6E02 (_CreateLibraryFromLocationAsync@16.c)
 *     _LibraryAddLocationWithUI@20 @ 0x69CA6F17 (_LibraryAddLocationWithUI@20.c)
 */

int __stdcall CIncludeInLibraryCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v3; // ecx
  int ShellItemBasedOnSelectionModel; // edi
  HWND phwnd; // [esp+10h] [ebp-20h] BYREF
  void *ppvOut; // [esp+14h] [ebp-1Ch] BYREF
  void *v8; // [esp+18h] [ebp-18h] BYREF
  int v9[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v10; // [esp+2Ch] [ebp-4h]

  v9[0] = 0;
  v10 = 0;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, 7, v9);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v3, 2, v9[0], *(this - 1), 1);
    phwnd = 0;
    IUnknown_GetWindow(*(this - 1), &phwnd);
    if ( this[2] )
    {
      WinSqmSetDWORD(0, 6578, 7);
      ShellItemBasedOnSelectionModel = LibraryAddLocationWithUI(phwnd, *(this - 1), this[2], v9[0], 0);
    }
    else
    {
      ppvOut = 0;
      ShellItemBasedOnSelectionModel = IUnknown_QueryService(
                                         *(this - 1),
                                         &IID_INameSpaceTreeControl,
                                         &_GUID_028212a3_b627_47e9_8856_c14265554e4f,
                                         &ppvOut);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        WinSqmSetDWORD(0, 6578, 7);
        ShellItemBasedOnSelectionModel = CreateLibraryFromLocationAsync(v9[0], 0);
        if ( ShellItemBasedOnSelectionModel >= 0 )
        {
          v8 = 0;
          LOBYTE(v10) = 2;
          ShellItemBasedOnSelectionModel = IUnknown_QueryService(
                                             *(this - 1),
                                             &_GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
                                             &_GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
                                             &v8);
          if ( ShellItemBasedOnSelectionModel >= 0 )
            ShellItemBasedOnSelectionModel = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v8 + 12))(
                                               *(_DWORD *)(*(_DWORD *)v8 + 12),
                                               v8,
                                               6);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
        }
      }
      LOBYTE(v10) = 3;
      if ( ppvOut )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v9);
  return ShellItemBasedOnSelectionModel;
}
