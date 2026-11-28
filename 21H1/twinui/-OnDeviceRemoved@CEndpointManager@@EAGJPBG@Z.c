/*
 * XREFs of ?OnDeviceRemoved@CEndpointManager@@EAGJPBG@Z @ 0x103C38A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AAEJPBGPAPAVCEndpointMonitor@@@Z @ 0x103C34F6 (-FindDeviceMonitor@CEndpointManager@@AAEJPBGPAPAVCEndpointMonitor@@@Z.c)
 */

int __stdcall CEndpointManager::OnDeviceRemoved(CEndpointManager *this, unsigned __int16 *a2)
{
  int DeviceMonitor; // ebx
  struct CEndpointMonitor *v3; // edi
  struct CEndpointMonitor *v5; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h] BYREF
  int v7; // [esp+14h] [ebp-4h] BYREF

  v7 = 0;
  DeviceMonitor = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, int *))(**((_DWORD **)this + 1) + 20))(
                    *(_DWORD *)(**((_DWORD **)this + 1) + 20),
                    *((_DWORD *)this + 1),
                    a2,
                    &v7);
  if ( DeviceMonitor >= 0 )
  {
    DeviceMonitor = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 24))(
                      *(_DWORD *)(*(_DWORD *)v7 + 24),
                      v7,
                      &v6);
    if ( DeviceMonitor >= 0 && v6 == 1 )
    {
      DeviceMonitor = CEndpointManager::FindDeviceMonitor(this, a2, &v5);
      if ( DeviceMonitor >= 0 )
      {
        v3 = v5;
        (*(void (__thiscall **)(_DWORD, _DWORD, struct CEndpointMonitor *))(**((_DWORD **)v5 + 3) + 16))(
          *(_DWORD *)(**((_DWORD **)v5 + 3) + 16),
          *((_DWORD *)v5 + 3),
          v5);
        *((_BYTE *)v3 + 4) = 1;
      }
    }
  }
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v7);
  return DeviceMonitor;
}
