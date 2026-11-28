/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1801B92D0
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801B9760 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1801B94D4 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     CoCreateInstance_0 @ 0x180226F0F (CoCreateInstance_0.c)
 *     CreateEventW_0 @ 0x18022705A (CreateEventW_0.c)
 *     CreateThreadpoolWork_0 @ 0x1802276B7 (CreateThreadpoolWork_0.c)
 *     SetThreadpoolWait_0 @ 0x1802276FF (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x18022770B (CreateThreadpoolWait_0.c)
 *     SHStrDupW_0 @ 0x180227A1C (SHStrDupW_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryChangeListener::_Initialize(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        int a4,
        LPVOID ppv,
        __int64 a6)
{
  HKEY *phkResult; // rax
  LSTATUS Key; // eax
  int v10; // ebx
  _DWORD *v11; // rsi
  HANDLE EventW_0; // rax
  PTP_WORK ThreadpoolWork_0; // rax
  PTP_WAIT ThreadpoolWait_0; // rax
  signed int LastError; // eax

  *(_QWORD *)(a1 + 56) = ppv;
  *(_QWORD *)(a1 + 72) = a6;
  phkResult = (HKEY *)(a1 + 32);
  *(_DWORD *)(a1 + 88) = a4;
  if ( (a4 & 1) != 0 )
    Key = RegCreateKeyExW(a2, a3, 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL);
  else
    Key = RegOpenKeyExW(a2, a3, 0, 0x20019u, phkResult);
  v10 = (unsigned __int16)Key | 0x80070000;
  if ( Key <= 0 )
    v10 = Key;
  if ( v10 >= 0 )
  {
    if ( a3 )
      v10 = SHStrDupW_0(a3, (LPWSTR *)(a1 + 80));
    if ( v10 >= 0 )
    {
      v10 = CoCreateInstance_0(
              &CLSID_StdGlobalInterfaceTable,
              0LL,
              1u,
              &GUID_00000146_0000_0000_c000_000000000046,
              &ppv);
      if ( v10 >= 0 )
      {
        v11 = (_DWORD *)(a1 + 48);
        v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                ppv,
                a1,
                &IID_IOleCommandTarget,
                a1 + 48);
        if ( v10 >= 0 )
        {
          EventW_0 = CreateEventW_0(0LL, 0, 0, 0LL);
          *(_QWORD *)(a1 + 24) = EventW_0;
          if ( !EventW_0 )
            goto LABEL_17;
          v10 = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)a1);
          if ( v10 < 0 )
          {
LABEL_22:
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, (unsigned int)*v11);
            *v11 = 0;
            goto LABEL_23;
          }
          ThreadpoolWork_0 = CreateThreadpoolWork_0(CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
          *(_QWORD *)(a1 + 64) = ThreadpoolWork_0;
          if ( ThreadpoolWork_0
            && (ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                     CRegistryChangeListener::s_RegistryChangeCB,
                                     (PVOID)(int)*v11,
                                     0LL),
                (*(_QWORD *)(a1 + 40) = ThreadpoolWait_0) != 0LL) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
            SetThreadpoolWait_0(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
          }
          else
          {
LABEL_17:
            LastError = GetLastError();
            v10 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v10 = LastError;
            if ( v10 >= 0 )
              v10 = -2147467259;
          }
          if ( v10 < 0 )
            goto LABEL_22;
        }
LABEL_23:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v10;
}
