/*
 * XREFs of ?OnDeviceAdded@CEndpointManager@@EAGJPBG@Z @ 0x103C37C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z @ 0x103C343B (-CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z.c)
 */

int __stdcall CEndpointManager::OnDeviceAdded(CEndpointManager *this, unsigned __int16 *a2)
{
  int NewDeviceMonitor; // edi
  int v4; // [esp+Ch] [ebp-10h] BYREF
  int v5; // [esp+10h] [ebp-Ch] BYREF
  int v6; // [esp+14h] [ebp-8h] BYREF
  _DWORD **v7; // [esp+18h] [ebp-4h] BYREF

  v7 = 0;
  NewDeviceMonitor = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, _DWORD ***))(**((_DWORD **)this + 1) + 20))(
                       *(_DWORD *)(**((_DWORD **)this + 1) + 20),
                       *((_DWORD *)this + 1),
                       a2,
                       &v7);
  if ( NewDeviceMonitor >= 0 )
  {
    v6 = 0;
    NewDeviceMonitor = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v7)(
                         **v7,
                         v7,
                         &_GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
                         &v6);
    v5 = 1;
    if ( NewDeviceMonitor >= 0 )
    {
      NewDeviceMonitor = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 12))(
                           *(_DWORD *)(*(_DWORD *)v6 + 12),
                           v6,
                           &v5);
      if ( NewDeviceMonitor >= 0 && !v5 )
      {
        NewDeviceMonitor = ((int (__thiscall *)(_DWORD, _DWORD **, int *))(*v7)[6])((*v7)[6], v7, &v4);
        if ( NewDeviceMonitor >= 0 && v4 == 1 )
          NewDeviceMonitor = CEndpointManager::CreateNewDeviceMonitor((HWND *)this, a2);
      }
    }
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>((int *)&v7);
  return NewDeviceMonitor;
}
