/*
 * XREFs of ?FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x69B1D280
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnUnlock@COperationStatusService@@AAEXXZ @ 0x69B284F5 (-_OnUnlock@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetStatusTile@COperationStatusService@@UAGJKABU_GUID@@PAPAX@Z @ 0x69B1D800 (-GetStatusTile@COperationStatusService@@UAGJKABU_GUID@@PAPAX@Z.c)
 *     ?_DisplayToast@COperationStatusService@@AAEJXZ @ 0x69B23C89 (-_DisplayToast@COperationStatusService@@AAEJXZ.c)
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AAEXK@Z @ 0x69B25119 (-_FlashOperationManagerWindow@COperationStatusService@@AAEXK@Z.c)
 *     ?_IsLauncherHidden@COperationStatusService@@AAE_NXZ @ 0x69B26FEA (-_IsLauncherHidden@COperationStatusService@@AAE_NXZ.c)
 *     ?_IsSystemInDesktopMode@COperationStatusService@@AAE_NXZ @ 0x69B27158 (-_IsSystemInDesktopMode@COperationStatusService@@AAE_NXZ.c)
 */

int __stdcall COperationStatusService::FlashOperationManagerWindow(
        COperationStatusService *a1,
        unsigned int a2,
        int a3)
{
  int v3; // esi
  COperationStatusService *v4; // edi
  HWND HWND; // eax
  unsigned int v7; // [esp+14h] [ebp-18h] BYREF
  void *v8[5]; // [esp+18h] [ebp-14h] BYREF

  v3 = 0;
  v4 = (COperationStatusService *)((char *)a1 - 24);
  HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)a1 - 24));
  if ( IsWindowVisible(HWND) )
  {
    v8[0] = 0;
    v8[4] = 0;
    if ( COperationStatusService::GetStatusTile(a1, a2, &_GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee, v8) >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8[0] + 60))(
             *(_DWORD *)(*(_DWORD *)v8[0] + 60),
             v8[0],
             &v7);
      if ( v3 >= 0 )
      {
        if ( !IsDesktopExplorerProcess()
          || COperationStatusService::_IsLauncherHidden(v4) && COperationStatusService::_IsSystemInDesktopMode(v4) )
        {
          COperationStatusService::_FlashOperationManagerWindow(v4, 3u);
        }
        else if ( (v7 == 2 || v7 == 5) && a3 == 1 )
        {
          v3 = COperationStatusService::_DisplayToast(v4);
          if ( v3 < 0 )
          {
            COperationStatusService::_FlashOperationManagerWindow(v4, 3u);
            v3 = 1;
          }
        }
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  else
  {
    COperationStatusService::_FlashOperationManagerWindow(v4, 0x43u);
  }
  return v3;
}
