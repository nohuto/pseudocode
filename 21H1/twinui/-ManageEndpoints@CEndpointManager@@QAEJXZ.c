/*
 * XREFs of ?ManageEndpoints@CEndpointManager@@QAEJXZ @ 0x103C36AE
 * Callers:
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QAEJXZ @ 0x103C0C39 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z @ 0x103C343B (-CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z.c)
 */

HRESULT __thiscall CEndpointManager::ManageEndpoints(LPVOID *this)
{
  _DWORD *v1; // ebx
  HRESULT Instance; // edi
  int v3; // eax
  unsigned int i; // ebx
  char *v7; // [esp+Ch] [ebp-14h]
  LPVOID pv; // [esp+10h] [ebp-10h] BYREF
  unsigned int v9; // [esp+14h] [ebp-Ch] BYREF
  int v10; // [esp+18h] [ebp-8h] BYREF
  int v11; // [esp+1Ch] [ebp-4h] BYREF

  v1 = this + 1;
  v7 = (char *)(this + 1);
  Instance = CoCreateInstance(
               &_GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0,
               0x17u,
               &_GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               this + 1);
  if ( Instance >= 0 )
  {
    v3 = *v1;
    v10 = 0;
    Instance = (*(int (__thiscall **)(_DWORD, int, _DWORD, int, int *))(*(_DWORD *)v3 + 12))(
                 *(_DWORD *)(*(_DWORD *)v3 + 12),
                 v3,
                 0,
                 1,
                 &v10);
    if ( Instance >= 0 )
    {
      v9 = 0;
      (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v10 + 12))(
        *(_DWORD *)(*(_DWORD *)v10 + 12),
        v10,
        &v9);
      for ( i = 0; i < v9; ++i )
      {
        v11 = 0;
        (*(void (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v10 + 16))(
          *(_DWORD *)(*(_DWORD *)v10 + 16),
          v10,
          i,
          &v11);
        (*(void (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v11 + 20))(
          *(_DWORD *)(*(_DWORD *)v11 + 20),
          v11,
          &pv);
        Instance = CEndpointManager::CreateNewDeviceMonitor((HWND *)this, (unsigned __int16 *)pv);
        CoTaskMemFree(pv);
        wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(&v11);
        if ( Instance < 0 )
          break;
      }
      v1 = v7;
    }
    if ( v10 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    if ( Instance >= 0 )
      return (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID *))(*(_DWORD *)*v1 + 24))(
               *(_DWORD *)(*(_DWORD *)*v1 + 24),
               *v1,
               this);
  }
  return Instance;
}
