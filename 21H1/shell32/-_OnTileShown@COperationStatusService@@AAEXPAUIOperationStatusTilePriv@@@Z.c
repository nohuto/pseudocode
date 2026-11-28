/*
 * XREFs of ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5
 * Callers:
 *     ?NotifyTileDisplayed@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B1E2E0 (-NotifyTileDisplayed@COperationStatusService@@UAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x69B1D280 (-FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_O.c)
 *     ?NewStreamRow@COperationManagerTelemetry@@QAEXXZ @ 0x69B1E283 (-NewStreamRow@COperationManagerTelemetry@@QAEXXZ.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QAEJXZ @ 0x69B218AA (-SetToHumanMode@COperationStatusServiceTimer@@QAEJXZ.c)
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B22DAD (-_CenterWindowOverTileOwner@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AAEXXZ @ 0x69B24A7B (-_EnsureTileDividerVisible@COperationStatusService@@AAEXXZ.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AAEIXZ @ 0x69B259F1 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AAEIXZ.c)
 *     ?_InitializeDisplayMode@COperationStatusService@@AAEXXZ @ 0x69B268B0 (-_InitializeDisplayMode@COperationStatusService@@AAEXXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AAEXXZ @ 0x69B28447 (-_OnTileSizeChange@COperationStatusService@@AAEXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B29A7B (-_ScrollWindowToTile@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetTileDisplayMode@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B2ABC7 (-_SetTileDisplayMode@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AAEXXZ @ 0x69B2BE4A (-_UpdateSQM@COperationStatusService@@AAEXXZ.c)
 */

void __thiscall COperationStatusService::_OnTileShown(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  struct IOperationStatusTilePriv *v2; // ebx
  HWND HWND; // eax
  COperationStatusService *v5; // ecx
  int WindowHeightRegistrySetting; // eax
  bool v7; // zf
  int v8; // esi
  void (__thiscall *v9)(_DWORD, struct IOperationStatusTilePriv *); // esi
  void (__cdecl *v10)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-1Ch]
  char v11; // [esp+Fh] [ebp-Dh]
  unsigned int v12; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+17h] [ebp-5h] BYREF

  v2 = a2;
  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( IsWindowVisible(HWND) )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    COperationStatusService::_InitializeDisplayMode(this);
    *((_BYTE *)this + 240) = 1;
    WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v5);
    v7 = *((_BYTE *)this + 139) == 0;
    v8 = *((_DWORD *)this + 35);
    *((_DWORD *)this + 33) = WindowHeightRegistrySetting;
    if ( v7 )
    {
      COperationStatusServiceTimer::SetToHumanMode((COperationStatusServiceTimer *)v8);
    }
    else
    {
      v7 = *(_DWORD *)(v8 + 4) == 66;
      *(_BYTE *)(v8 + 9) = 1;
      if ( !v7 || *(_BYTE *)(v8 + 8) )
      {
        if ( (unsigned int)SetTimer((HWND)*(_DWORD *)v8, 0x4200000064uLL, 0, v10) )
        {
          *(_DWORD *)(v8 + 4) = 66;
          *(_BYTE *)(v8 + 8) = 0;
        }
        else
        {
          GetLastError();
        }
      }
    }
    COperationManagerTelemetry::NewStreamRow((COperationStatusService *)((char *)this + 144));
  }
  COperationStatusService::_SetTileDisplayMode(this, a2);
  COperationStatusService::_EnsureTileDividerVisible(this);
  COperationStatusService::_OnTileSizeChange(this);
  if ( !v11 )
    COperationStatusService::_CenterWindowOverTileOwner(this, a2);
  if ( (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         &v12) >= 0 )
    COperationStatusService::FlashOperationManagerWindow((COperationStatusService *)((char *)this + 24), v12, 0);
  v9 = *(void (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *))(*(_DWORD *)a2 + 76);
  v9(v9, a2);
  COperationStatusService::UpdateProgress((unsigned int)v9, (COperationStatusService *)((char *)this + 28));
  COperationStatusService::_ScrollWindowToTile(this, a2);
  if ( (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, unsigned int *))(*(_DWORD *)a2 + 136))(
         *(_DWORD *)(*(_DWORD *)a2 + 136),
         a2,
         &v13) < 0
    || !(_BYTE)v13 )
  {
    v2 = 0;
  }
  *((_DWORD *)this + 55) = v2;
  COperationStatusService::_UpdateSQM(this);
}
