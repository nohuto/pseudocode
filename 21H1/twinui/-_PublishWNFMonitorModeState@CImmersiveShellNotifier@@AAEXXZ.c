/*
 * XREFs of ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE896
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EAGJXZ @ 0x100EE780 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EAGJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1028C480 (-DisplaySettingsChange@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 *     ?MonitorAdded@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@@Z @ 0x1028C4D0 (-MonitorAdded@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@H@Z @ 0x1028C4F0 (-OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EAGJPAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?GetCount@CImmersiveMonitorManager@@EAGJPAI@Z @ 0x100AD280 (-GetCount@CImmersiveMonitorManager@@EAGJPAI@Z.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetAt@CImmersiveMonitorManager@@EAGJIPAPAUIImmersiveMonitor@@@Z @ 0x100EEA30 (-GetAt@CImmersiveMonitorManager@@EAGJIPAPAUIImmersiveMonitor@@@Z.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AAEJPAUIImmersiveMonitor@@IIPAUWNF_IMMERSIVE_MONITOR_DATA@@PA_N@Z @ 0x100EEAA5 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AAEJPAUIImmersiveMonitor@@IIPAUWNF_IMMERSIVE_MONI.c)
 */

void __usercall CImmersiveShellNotifier::_PublishWNFMonitorModeState(
        CImmersiveShellNotifier *this@<ecx>,
        unsigned int a2@<ebx>,
        int (__cdecl *a3)(void *, const void *, const void *)@<edi>,
        unsigned int *a4@<esi>)
{
  int (__stdcall *v4)(CImmersiveMonitorManager *, unsigned int *); // esi
  int v5; // eax
  int *v6; // ecx
  int v7; // eax
  unsigned int *v8; // esi
  int v9; // ebx
  unsigned int v10; // edi
  unsigned int v11; // eax
  CImmersiveMonitorManager *v12; // ebx
  int (__stdcall *v13)(CImmersiveMonitorManager *__hidden, unsigned int, struct IImmersiveMonitor **); // eax
  int v14; // eax
  int *v15; // ecx
  CImmersiveMonitorManager *v16; // [esp-Ch] [ebp-24h]
  int (__cdecl *v17)(void *, const void *, const void *); // [esp-Ch] [ebp-24h]
  int (__cdecl *v18)(void *, const void *, const void *); // [esp-Ch] [ebp-24h]
  unsigned int *v19; // [esp-Ch] [ebp-24h]
  unsigned int v20; // [esp-Ch] [ebp-24h]
  void *v21; // [esp-8h] [ebp-20h]
  void *v22; // [esp-8h] [ebp-20h]
  unsigned int *v23; // [esp-8h] [ebp-20h]
  unsigned int *v24; // [esp-4h] [ebp-1Ch]
  unsigned int v25; // [esp-4h] [ebp-1Ch]
  void **v26; // [esp-4h] [ebp-1Ch]
  unsigned int *v27; // [esp+0h] [ebp-18h]
  ULONG Length; // [esp+8h] [ebp-10h] BYREF
  unsigned int v30; // [esp+Ch] [ebp-Ch] BYREF
  void *Buffer; // [esp+10h] [ebp-8h] BYREF
  bool v32; // [esp+17h] [ebp-1h] BYREF

  if ( *((_BYTE *)this + 76) )
  {
    v24 = a4;
    v4 = *(int (__stdcall **)(CImmersiveMonitorManager *, unsigned int *))(**((_DWORD **)this + 18) + 12);
    v16 = (CImmersiveMonitorManager *)*((_DWORD *)this + 18);
    v5 = v4 == CImmersiveMonitorManager::GetCount
       ? CImmersiveMonitorManager::GetCount(v16, &v30)
       : ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitorManager *, unsigned int *), CImmersiveMonitorManager *, unsigned int *, unsigned int *))v4)(
           v4,
           v16,
           &v30,
           v24);
    if ( v5 >= 0
      && ULongLongToULong((int *)&Length, 12LL * v30, v24) >= 0
      && (SizeTAdd(4, Length, v6, v25, v27) & 0x80000000) == 0 )
    {
      Buffer = 0;
      v7 = CTCoAllocPolicy::Alloc(1, (void *)Length, &Buffer, a2, v26);
      v8 = (unsigned int *)Buffer;
      v9 = v7;
      if ( v7 >= 0 )
      {
        v17 = a3;
        v10 = 0;
        v11 = 0;
        Length = 0;
        do
        {
          if ( v11 >= v30 )
            break;
          Buffer = 0;
          v12 = (CImmersiveMonitorManager *)*((_DWORD *)this + 18);
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&Buffer);
          v13 = *(int (__stdcall **)(CImmersiveMonitorManager *__hidden, unsigned int, struct IImmersiveMonitor **))(*(_DWORD *)v12 + 20);
          if ( v13 == CImmersiveMonitorManager::GetAt )
            v14 = CImmersiveMonitorManager::GetAt(v12, Length, (struct IImmersiveMonitor **)&Buffer);
          else
            v14 = ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitorManager *__hidden, unsigned int, struct IImmersiveMonitor **), CImmersiveMonitorManager *, ULONG, void **, int (__cdecl *)(void *, const void *, const void *)))v13)(
                    v13,
                    v12,
                    Length,
                    &Buffer,
                    v17);
          v9 = v14;
          if ( v14 >= 0 )
          {
            v9 = CImmersiveShellNotifier::_AddConnectedMonitor(
                   this,
                   (struct IImmersiveMonitor *)Buffer,
                   v10,
                   v30,
                   (struct WNF_IMMERSIVE_MONITOR_DATA *)(v8 + 1),
                   &v32);
            if ( v9 >= 0 && v32 )
              ++v10;
          }
          Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&Buffer);
          v11 = ++Length;
        }
        while ( v9 >= 0 );
        if ( v9 >= 0 )
        {
          _qsort_s(
            v8 + 1,
            v10 | 0xC00000000LL,
            (unsigned int)CImmersiveShellNotifier::SortByImmersivenessCompareFunc,
            v17,
            v21);
          if ( v10 >= 0x20 )
            v10 = 32;
          *v8 = v10;
          _qsort_s(
            v8 + 1,
            v10 | 0xC00000000LL,
            (unsigned int)CImmersiveShellNotifier::SortByMonitorIdCompareFunc,
            v18,
            v22);
          if ( ULongLongToULong((int *)&Length, 12LL * *v8, v19) >= 0
            && (SizeTAdd(4, Length, v15, v20, v23) & 0x80000000) == 0 )
          {
            RtlPublishWnfStateData(WNF_IMSN_MONITORMODECHANGED, 0, v8, Length, 0);
          }
        }
      }
      CoTaskMemFree(v8);
    }
  }
}
