/*
 * XREFs of ?_CreateLayoutService@CLockScreenCallBroker@@AAEJXZ @ 0x102C7BBB
 * Callers:
 *     ?DisplaySettingsChange@CLockScreenCallBroker@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102C77B0 (-DisplaySettingsChange@CLockScreenCallBroker@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CLockScreenCallBroker::_CreateLayoutService(CLockScreenCallBroker *this)
{
  CLockScreenCallBroker *v1; // eax
  int *v2; // edi
  int v3; // ecx
  _DWORD *v4; // ebx
  int v5; // esi
  int v6; // eax
  int v7; // edi

  v1 = this;
  v2 = (int *)((char *)this + 184);
  v3 = *((_DWORD *)this + 46);
  v4 = (_DWORD *)((char *)this + 152);
  v5 = 0;
  if ( !v3 )
  {
LABEL_6:
    v7 = *((_DWORD *)v1 + 44);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v1 + 46);
    v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, SID *, GUID *, char *))(*(_DWORD *)v7 + 36))(
           *(_DWORD *)(*(_DWORD *)v7 + 36),
           v7,
           0,
           &SID_ImmersiveLayout,
           &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           (char *)this + 184);
    if ( v5 >= 0 )
      return (*(int (__thiscall **)(_DWORD, _DWORD, int, char *, _DWORD *))(**((_DWORD **)this + 46) + 20))(
               *(_DWORD *)(**((_DWORD **)this + 46) + 20),
               *((_DWORD *)this + 46),
               10,
               (char *)this + 32,
               v4);
    return v5;
  }
  if ( *v4 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 24))(*(_DWORD *)(*(_DWORD *)v3 + 24), v3, *v4);
    *v4 = 0;
    v5 = v6;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v2);
  if ( v5 >= 0 )
  {
    v1 = this;
    goto LABEL_6;
  }
  return v5;
}
