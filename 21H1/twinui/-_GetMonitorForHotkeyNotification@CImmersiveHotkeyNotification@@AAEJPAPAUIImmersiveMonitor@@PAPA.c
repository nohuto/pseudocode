/*
 * XREFs of ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AAEJPAPAUIImmersiveMonitor@@PAPAUHWND__@@@Z @ 0x1027B4A3
 * Callers:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z @ 0x1027B7D7 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z @ 0x10281514 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AAEJAAVCExecuteItem@@PBG@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AAEJXZ @ 0x1028199F (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_IsWindowAmbiguousForMonitorMapping@CImmersiveHotkeyNotification@@CG_NPAUHWND__@@@Z @ 0x10281442 (-_IsWindowAmbiguousForMonitorMapping@CImmersiveHotkeyNotification@@CG_NPAUHWND__@@@Z.c)
 */

int __thiscall CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
        CImmersiveHotkeyNotification *this,
        struct IImmersiveMonitor **a2,
        HWND *a3)
{
  int v3; // edi
  int v4; // esi
  int v5; // edi
  CImmersiveHotkeyNotification *v6; // edi
  int *v7; // ebx
  HWND ForegroundWindow; // eax
  bool IsWindowAmbiguousForMonitorMapping; // al
  int (__thiscall *v11)(_DWORD, _DWORD, HWND, GUID *, GUID *, struct IImmersiveMonitor **); // ecx
  int v12; // eax
  int v13; // ecx
  int (__thiscall *v14)(_DWORD, _DWORD, _DWORD, GUID *, GUID *, struct IImmersiveMonitor **); // ecx
  HWND v15; // [esp+0h] [ebp-2Ch]
  int v16; // [esp+10h] [ebp-1Ch] BYREF
  CImmersiveHotkeyNotification *v17; // [esp+14h] [ebp-18h] BYREF
  HWND v18; // [esp+18h] [ebp-14h] BYREF
  int v19[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v20; // [esp+28h] [ebp-4h]

  v17 = this;
  *a2 = 0;
  if ( a3 )
    *a3 = 0;
  v19[0] = 0;
  v20 = 0;
  v3 = *((_DWORD *)this + 25);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
  if ( (*(int (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)v3 + 12))(
         *(_DWORD *)(*(_DWORD *)v3 + 12),
         v3,
         &v16,
         v19) >= 0
    && v16 == 1 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, struct IImmersiveMonitor **))(*(_DWORD *)v19[0] + 116))(
           *(_DWORD *)(*(_DWORD *)v19[0] + 116),
           v19[0],
           a2);
    if ( v4 < 0 )
      goto LABEL_13;
    if ( a3 )
    {
      v18 = 0;
      LOBYTE(v20) = 1;
      v5 = v19[0];
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
      v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, HWND *))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             0,
             &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v18);
      if ( v4 >= 0 )
        v4 = (*(int (__thiscall **)(_DWORD, HWND, HWND *))(*(_DWORD *)v18 + 16))(
               *(_DWORD *)(*(_DWORD *)v18 + 16),
               v18,
               a3);
      LOBYTE(v20) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    }
    v6 = v17;
    v7 = (int *)a2;
  }
  else
  {
    ForegroundWindow = GetForegroundWindow();
    v18 = ForegroundWindow;
    if ( a3 )
      *a3 = ForegroundWindow;
    IsWindowAmbiguousForMonitorMapping = CImmersiveHotkeyNotification::_IsWindowAmbiguousForMonitorMapping(v15);
    v6 = v17;
    if ( IsWindowAmbiguousForMonitorMapping )
    {
      v13 = *((_DWORD *)v17 + 26);
      if ( v13
        && (*(int (__thiscall **)(_DWORD, int, CImmersiveHotkeyNotification **))(*(_DWORD *)v13 + 24))(
             *(_DWORD *)(*(_DWORD *)v13 + 24),
             v13,
             &v17) >= 0
        && v17 )
      {
        v7 = (int *)a2;
        v12 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IImmersiveMonitor **))v6 + 26))(
                ***((_DWORD ***)v6 + 26),
                *((_DWORD *)v6 + 26),
                &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                a2);
      }
      else
      {
        v7 = (int *)a2;
        v14 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, GUID *, struct IImmersiveMonitor **))(**((_DWORD **)v6 + 23) + 36);
        v12 = v14(
                v14,
                *((_DWORD *)v6 + 23),
                0,
                &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                a2);
      }
    }
    else
    {
      v7 = (int *)a2;
      v11 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, GUID *, GUID *, struct IImmersiveMonitor **))(**((_DWORD **)v17 + 23) + 44);
      v12 = v11(
              v11,
              *((_DWORD *)v17 + 23),
              v18,
              &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              a2);
    }
    v4 = v12;
  }
  if ( v4 >= 0 )
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=((int *)v6 + 26, *v7);
LABEL_13:
  v20 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v19);
  return v4;
}
