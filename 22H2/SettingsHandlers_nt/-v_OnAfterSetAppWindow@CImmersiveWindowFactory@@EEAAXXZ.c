/*
 * XREFs of ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ @ 0x1801BE5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1802208D4 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveWindowFactory::v_OnAfterSetAppWindow(HWND *this, __int64 a2)
{
  int CallingProcessHandle; // esi
  DWORD ProcessId; // edi
  char *v5; // rcx
  __int64 *ppv; // rax
  HANDLE v7; // rcx
  __int64 v8; // rcx
  DWORD dwProcessId; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Process; // [rsp+68h] [rbp+28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+30h] BYREF

  if ( !*((_DWORD *)this + 33) )
  {
    Process = 0LL;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(this, a2, &Process);
    if ( CallingProcessHandle < 0 )
      ProcessId = dwProcessId;
    else
      ProcessId = GetProcessId(Process);
    v5 = (char *)Process;
    Process = 0LL;
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
    if ( CallingProcessHandle >= 0 && GetWindowThreadProcessId(this[12], &dwProcessId) && ProcessId == dwProcessId )
    {
      v11 = 0LL;
      ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v11);
      if ( CoCreateInstance(
             &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
             0LL,
             0x404u,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             (LPVOID *)ppv) >= 0 )
      {
        Process = 0LL;
        if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, HANDLE *))(*(_QWORD *)v11 + 24LL))(
               v11,
               &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
               &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
               &Process) >= 0 )
          (*(void (__fastcall **)(HANDLE, HWND))(*(_QWORD *)Process + 40LL))(Process, this[12]);
        v7 = Process;
        if ( Process )
        {
          Process = 0LL;
          (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      v8 = v11;
      if ( v11 )
      {
        v11 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
}
