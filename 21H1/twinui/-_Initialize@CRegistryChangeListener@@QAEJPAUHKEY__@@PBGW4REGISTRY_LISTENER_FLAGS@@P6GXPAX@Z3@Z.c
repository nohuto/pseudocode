/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z @ 0x10117D51
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3PAPAUIRegistryChangeListener@@@Z @ 0x10117C87 (-CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3P.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AAEJXZ @ 0x10117E86 (-_RestoreChangeCallback@CRegistryChangeListener@@AAEJXZ.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     _CreateEventW@16 @ 0x10127D23 (_CreateEventW@16.c)
 *     _SetThreadpoolWait@12 @ 0x10127D35 (_SetThreadpoolWait@12.c)
 *     _CreateThreadpoolWait@12 @ 0x10127D3B (_CreateThreadpoolWait@12.c)
 *     _CreateThreadpoolWork@12 @ 0x10127F0F (_CreateThreadpoolWork@12.c)
 */

int __thiscall CRegistryChangeListener::_Initialize(int this, int a2, int a3, int a4, int a5, int a6)
{
  LSTATUS Key; // eax
  int v8; // edi
  bool v9; // sf
  HANDLE EventW; // eax
  PTP_WORK ThreadpoolWork; // eax
  PTP_WAIT ThreadpoolWait; // eax
  signed int LastError; // eax
  bool v15; // sf
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  *(_DWORD *)(this + 36) = a6;
  *(_DWORD *)(this + 28) = Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged;
  *(_DWORD *)(this + 44) = 1;
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
          0,
          0,
          0,
          0x20019u,
          0,
          (PHKEY)(this + 16),
          0);
  v8 = Key;
  v9 = Key < 0;
  if ( Key > 0 )
  {
    v8 = (unsigned __int16)Key | 0x80070000;
    v9 = 1;
  }
  if ( !v9 )
  {
    v8 = SHStrDupW(L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager", (LPWSTR *)(this + 40));
    if ( v8 >= 0 )
    {
      v8 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv);
      if ( v8 >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, LPVOID, int, GUID *, int))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               this,
               &IID_IOleCommandTarget,
               this + 24);
        if ( v8 < 0 )
        {
LABEL_13:
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          return v8;
        }
        EventW = CreateEventW(0, 0, 0, 0);
        *(_DWORD *)(this + 12) = EventW;
        if ( !EventW )
          goto LABEL_15;
        v8 = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)this);
        if ( v8 < 0 )
          goto LABEL_19;
        ThreadpoolWork = CreateThreadpoolWork(CRegistryChangeListener::s_CleanupCB, (PVOID)this, 0);
        *(_DWORD *)(this + 32) = ThreadpoolWork;
        if ( ThreadpoolWork
          && (ThreadpoolWait = CreateThreadpoolWait(
                                 CRegistryChangeListener::s_RegistryChangeCB,
                                 *(PVOID *)(this + 24),
                                 0),
              (*(_DWORD *)(this + 20) = ThreadpoolWait) != 0) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(this + 8));
          SetThreadpoolWait(*(PTP_WAIT *)(this + 20), *(HANDLE *)(this + 12), 0);
        }
        else
        {
LABEL_15:
          LastError = GetLastError();
          v8 = LastError;
          v15 = LastError < 0;
          if ( LastError > 0 )
          {
            v8 = (unsigned __int16)LastError | 0x80070000;
            v15 = 1;
          }
          if ( !v15 )
          {
            v8 = -2147467259;
            goto LABEL_19;
          }
        }
        if ( v8 >= 0 )
          goto LABEL_13;
LABEL_19:
        (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 16))(
          *(_DWORD *)(*(_DWORD *)ppv + 16),
          ppv,
          *(_DWORD *)(this + 24));
        *(_DWORD *)(this + 24) = 0;
        goto LABEL_13;
      }
    }
  }
  return v8;
}
