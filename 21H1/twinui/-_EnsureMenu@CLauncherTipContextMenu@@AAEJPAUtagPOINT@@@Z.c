/*
 * XREFs of ?_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z @ 0x102C09DB
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UILauncherTipContextMenu@@UILauncherTipContextMenuSettingChangeListener@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A6850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellC.c)
 *     ??0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z @ 0x100AE2A8 (--0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B1140 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImme_ea_101B1140.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D7B (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISearchSe.c)
 *     shell::TaskScheduler::AddTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___ @ 0x102B8CF5 (shell--TaskScheduler--AddTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0B35 (-_EnsureScheduler@CLauncherTipContextMenu@@AAEJXZ.c)
 *     ?_EnsureWindow@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0B8B (-_EnsureWindow@CLauncherTipContextMenu@@AAEJXZ.c)
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C1161 (-_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AAEJXZ.c)
 */

int __thiscall CLauncherTipContextMenu::_EnsureMenu(CLauncherTipContextMenu *this, struct tagPOINT *a2)
{
  int v3; // edi
  LONG x; // edi
  CLauncherTipContextMenu *v6; // [esp+10h] [ebp-34h] BYREF
  char v7; // [esp+14h] [ebp-30h]
  LONG v8; // [esp+18h] [ebp-2Ch]
  LONG v9; // [esp+1Ch] [ebp-28h]
  LONG y; // [esp+20h] [ebp-24h]
  int v11; // [esp+24h] [ebp-20h]
  _DWORD *v12[4]; // [esp+28h] [ebp-1Ch] BYREF
  int v13; // [esp+38h] [ebp-Ch]

  if ( *((_BYTE *)this + 168) )
    goto LABEL_19;
  if ( *((_BYTE *)this + 169) )
    return -2147483638;
  v3 = CLauncherTipContextMenu::_EnsureScheduler(this);
  if ( v3 >= 0 )
  {
    shell::TaskScheduler::TaskScheduler(
      (shell::TaskScheduler *)v12,
      *((struct IShellTaskScheduler **)this + 17),
      &TOID_LAUNCHERTIPCONTEXTMENU_POPULATECOMMANDS);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 120));
    if ( *((_BYTE *)this + 169) )
    {
      v3 = -2147483638;
    }
    else if ( !*((_BYTE *)this + 168) )
    {
      v3 = CLauncherTipContextMenu::_EnsureWindow(this);
      if ( v3 >= 0 )
      {
        x = 0;
        y = 0;
        v11 = 1;
        *((_BYTE *)this + 169) = 1;
        if ( a2 )
        {
          x = a2->x;
          y = a2->y;
        }
        else
        {
          LOBYTE(v11) = 0;
        }
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISearchServicesProvider,CImmersiveShellComponentWithSite>::InternalAddRef((volatile signed __int32 *)this);
        v6 = this;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::AddRef((int)this);
        v7 = v11;
        v9 = y;
        v8 = x;
        v3 = shell::TaskScheduler::AddTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___(v12, (int)&v6);
        if ( this )
        {
          v6 = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Release((int)this);
        }
        if ( v3 < 0 )
          *((_BYTE *)this + 169) = 0;
        else
          v3 = -2147483638;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ILauncherTipContextMenu,ILauncherTipContextMenuSettingChangeListener>::Release((int)this);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 120));
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    if ( v3 >= 0 )
    {
LABEL_19:
      v3 = CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu(this);
      if ( v3 >= 0 )
        return *((_DWORD *)this + 43) != 0 ? 0 : -2147467259;
    }
  }
  return v3;
}
