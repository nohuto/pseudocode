/*
 * XREFs of ?_AddConnectedMonitor@CImmersiveShellNotifier@@AAEJPAUIImmersiveMonitor@@IIPAUWNF_IMMERSIVE_MONITOR_DATA@@PA_N@Z @ 0x100EEAA5
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE896 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AAEXXZ.c)
 * Callees:
 *     ?GetIdentity@CImmersiveMonitor@@EAGJPAK@Z @ 0x100A5F80 (-GetIdentity@CImmersiveMonitor@@EAGJPAK@Z.c)
 *     ?IsConnected@CImmersiveMonitor@@EAGJPAH@Z @ 0x100A70F0 (-IsConnected@CImmersiveMonitor@@EAGJPAH@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100A8F90 (-GetHandle@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CImmersiveShellNotifier::_AddConnectedMonitor(
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a2,
        unsigned int a3,
        unsigned int a4,
        struct WNF_IMMERSIVE_MONITOR_DATA *a5,
        bool *a6)
{
  int v6; // ebx
  int (__stdcall *v7)(CImmersiveMonitor *, int *); // esi
  int IsConnected; // eax
  int (__stdcall *v9)(CImmersiveMonitor *, HMONITOR *); // esi
  int v10; // eax
  int (__stdcall *v11)(CImmersiveMonitor *, unsigned int *); // esi
  int Identity; // eax
  CImmersiveShellNotifier *v13; // eax
  unsigned int v15; // [esp+Ch] [ebp-14h]
  CImmersiveShellNotifier *v16; // [esp+10h] [ebp-10h] BYREF
  unsigned int v17; // [esp+14h] [ebp-Ch] BYREF
  HMONITOR v18; // [esp+18h] [ebp-8h] BYREF
  int v19; // [esp+1Ch] [ebp-4h] BYREF

  v6 = 0;
  v16 = this;
  *a6 = 0;
  if ( a3 >= a4 )
    return -2147024774;
  v7 = *(int (__stdcall **)(CImmersiveMonitor *, int *))(*(_DWORD *)a2 + 24);
  if ( v7 == CImmersiveMonitor::IsConnected )
    IsConnected = CImmersiveMonitor::IsConnected(a2, &v19);
  else
    IsConnected = ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, int *), struct IImmersiveMonitor *, int *))v7)(
                    v7,
                    a2,
                    &v19);
  if ( IsConnected >= 0 && v19 )
  {
    v9 = *(int (__stdcall **)(CImmersiveMonitor *, HMONITOR *))(*(_DWORD *)a2 + 20);
    v10 = v9 == CImmersiveMonitor::GetHandle
        ? CImmersiveMonitor::GetHandle(a2, &v18)
        : ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, HMONITOR *), struct IImmersiveMonitor *, HMONITOR *))v9)(
            v9,
            a2,
            &v18);
    if ( v10 >= 0 )
    {
      v11 = *(int (__stdcall **)(CImmersiveMonitor *, unsigned int *))(*(_DWORD *)a2 + 12);
      if ( v11 == CImmersiveMonitor::GetIdentity )
        Identity = CImmersiveMonitor::GetIdentity(a2, &v17);
      else
        Identity = ((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, unsigned int *), struct IImmersiveMonitor *, unsigned int *))v11)(
                     v11,
                     a2,
                     &v17);
      if ( Identity >= 0 )
      {
        *a6 = 1;
        v15 = 12 * a3;
        *(_DWORD *)((char *)a5 + v15 + 4) = v18;
        *(_DWORD *)((char *)a5 + v15) = v17;
        v13 = v16;
        *(_DWORD *)((char *)a5 + v15 + 8) = 0;
        if ( (*(int (__thiscall **)(_DWORD, _DWORD, struct IImmersiveMonitor *, CImmersiveShellNotifier **))(**((_DWORD **)v13 + 17) + 12))(
               *(_DWORD *)(**((_DWORD **)v13 + 17) + 12),
               *((_DWORD *)v13 + 17),
               a2,
               &v16) >= 0
          && !v16 )
        {
          *(_DWORD *)((char *)a5 + v15 + 8) = 1;
        }
      }
    }
  }
  return v6;
}
