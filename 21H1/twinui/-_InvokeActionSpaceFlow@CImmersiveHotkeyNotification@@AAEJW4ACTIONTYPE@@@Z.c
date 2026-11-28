/*
 * XREFs of ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z @ 0x1027B7D7
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z @ 0x1027B9C5 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AAEJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5a21d19c3014573df5ad94d4c2866448___ @ 0x1013E721 (Windows--Internal--ComTaskPool--QueueTask__lambda_5a21d19c3014573df5ad94d4c2866448___.c)
 *     _lambda_5a21d19c3014573df5ad94d4c2866448_::__lambda_5a21d19c3014573df5ad94d4c2866448_ @ 0x1013E776 (_lambda_5a21d19c3014573df5ad94d4c2866448_--__lambda_5a21d19c3014573df5ad94d4c2866448_.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AAEJPAPAUIImmersiveMonitor@@PAPAUHWND__@@@Z @ 0x1027B4A3 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AAEJPAPAUIImmersiveMonitor@@PAPA.c)
 */

void *__thiscall CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(CImmersiveHotkeyNotification *this, int a2)
{
  void *MonitorForHotkeyNotification; // esi
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // [esp+0h] [ebp-34h]
  const char *v9; // [esp+4h] [ebp-30h]
  int v10; // [esp+8h] [ebp-2Ch]
  int v11[2]; // [esp+14h] [ebp-20h] BYREF
  struct IImmersiveMonitor *v12; // [esp+1Ch] [ebp-18h] BYREF
  HWND v13; // [esp+20h] [ebp-14h] BYREF
  struct IImmersiveMonitor *v14[3]; // [esp+24h] [ebp-10h] BYREF
  int v15; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  if ( a2 == 1 )
    return 0;
  v14[0] = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v14);
  MonitorForHotkeyNotification = (void *)CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(this, v14, &v13);
  if ( (int)MonitorForHotkeyNotification < 0 )
  {
    v5 = 909;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      MonitorForHotkeyNotification,
      v8,
      v9,
      v10);
    goto LABEL_8;
  }
  v11[1] = (int)v13;
  v11[0] = a2;
  v12 = v14[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v12);
  LOBYTE(v15) = 1;
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_5a21d19c3014573df5ad94d4c2866448___(v6, v11);
  LOBYTE(v15) = 0;
  MonitorForHotkeyNotification = (void *)v7;
  lambda_5a21d19c3014573df5ad94d4c2866448_::__lambda_5a21d19c3014573df5ad94d4c2866448_(v11);
  if ( (int)MonitorForHotkeyNotification < 0 )
  {
    v5 = 930;
    goto LABEL_7;
  }
LABEL_8:
  v15 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v14);
  return MonitorForHotkeyNotification;
}
