/*
 * XREFs of ?DisplaySettingsChange@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101E9820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ @ 0x100AAEAC (-UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961 (-EnsurePositioner@CompactOverlayManager@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QAEIABV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z @ 0x100D5749 (-erase@-$_Hash@V-$_Uset_traits@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V-$_Uhash_compare@V.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x100F81AA (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z @ 0x101E97C1 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AAEJPAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101E9A90 (-MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z.c)
 */

void *__stdcall CompactOverlayManager::DisplaySettingsChange(
        CompactOverlayManager *a1,
        struct IImmersiveMonitor *a2,
        char a3)
{
  struct IImmersiveMonitor *v3; // edi
  void *updated; // esi
  int v5; // edx
  int v7; // edi
  int v8; // edx
  int (__thiscall *v9)(_DWORD, _DWORD, struct IImmersiveMonitor *, int); // ecx
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+8h] [ebp-24h]
  int v13; // [esp+10h] [ebp-1Ch] BYREF
  struct IImmersiveMonitor *v14; // [esp+14h] [ebp-18h] BYREF
  int v15; // [esp+18h] [ebp-14h] BYREF
  int v16[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v17; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  if ( !*((_DWORD *)a1 + 28) )
    return 0;
  if ( (a3 & 0x20) != 0 )
  {
    v3 = a2;
    if ( (*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(*(_DWORD *)a2 + 24))(
           *(_DWORD *)(*(_DWORD *)a2 + 24),
           a2,
           &v13) >= 0 )
    {
      if ( v13 )
      {
        updated = (void *)CompactOverlayManager::MonitorAdded(a1, a2);
        if ( (int)updated < 0 )
        {
          v5 = 376;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            v5,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
            updated,
            v10,
            v11,
            v12);
          return updated;
        }
        goto LABEL_21;
      }
      v14 = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v14);
      v17 = 0;
      std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
        (_DWORD **)a1 + 92,
        (int)&v14);
      v17 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v14);
      updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)((char *)a1 - 48));
      if ( (int)updated < 0 )
      {
        v5 = 385;
        goto LABEL_7;
      }
      updated = (void *)CompactOverlayManager::ClearFullscreenListenerForMonitor(
                          (CompactOverlayManager *)((char *)a1 - 48),
                          (int **)a2);
      if ( (int)updated < 0 )
      {
        v5 = 388;
        goto LABEL_7;
      }
      v16[0] = 0;
      v17 = 2;
      v15 = 0;
      if ( Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
             (_DWORD *)a1 + 6,
             &v15) >= 0 )
      {
        v7 = v15;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v16);
        (*(void (__thiscall **)(_DWORD, int, _DWORD, GUID *, GUID *, int *))(*(_DWORD *)v7 + 36))(
          *(_DWORD *)(*(_DWORD *)v7 + 36),
          v7,
          0,
          &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          v16);
        v3 = a2;
      }
      updated = (void *)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)a1 - 48));
      if ( (int)updated < 0 )
      {
        v8 = 399;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          v8,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
          updated,
          v10,
          v11,
          v12);
        LOBYTE(v17) = 1;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v15);
        v17 = -1;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v16);
        return updated;
      }
      v9 = *(int (__thiscall **)(_DWORD, _DWORD, struct IImmersiveMonitor *, int))(**((_DWORD **)a1 + 7) + 60);
      updated = (void *)v9(v9, *((_DWORD *)a1 + 7), v3, v16[0]);
      if ( (int)updated < 0 )
      {
        v8 = 400;
        goto LABEL_19;
      }
      LOBYTE(v17) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v15);
      v17 = -1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v16);
    }
  }
LABEL_21:
  if ( (a3 & 0x10) != 0 )
  {
    updated = (void *)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)a1 - 48));
    if ( (int)updated < 0 )
    {
      v5 = 407;
      goto LABEL_7;
    }
    updated = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a1 + 7) + 92))(
                        *(_DWORD *)(**((_DWORD **)a1 + 7) + 92),
                        *((_DWORD *)a1 + 7));
    if ( (int)updated < 0 )
    {
      v5 = 408;
      goto LABEL_7;
    }
  }
  return 0;
}
