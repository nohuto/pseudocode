/*
 * XREFs of ?_SetupInputSwitchServer@HostAppEnvironment@@AAEJPAX@Z @ 0x103F7AC8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20d60a1e68da85440a05ecd57cc53a0c___::Run @ 0x103F7920 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_20d60a1e68da85440a05ecd57cc53a0c___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall HostAppEnvironment::_SetupInputSwitchServer(HostAppEnvironment *this, HANDLE hHandle)
{
  void *v2; // esi
  int v3; // edx
  void *Instance; // eax
  void *v5; // ecx
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-30h]
  const char *v9; // [esp+4h] [ebp-2Ch]
  int v10; // [esp+8h] [ebp-28h]
  DWORD v11; // [esp+10h] [ebp-20h]
  DWORD dwRegister; // [esp+18h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-14h] BYREF
  LPVOID v14[3]; // [esp+20h] [ebp-10h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]
  void *retaddr; // [esp+34h] [ebp+4h]

  ppv = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(
                 &_GUID_1d697619_5d35_44a1_a0f6_1c305324c9d0,
                 0,
                 1u,
                 &_GUID_00000001_0000_0000_c000_000000000046,
                 &ppv);
  if ( (int)v2 < 0 )
  {
    v3 = 173;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      v2,
      v8,
      v9,
      v10);
    goto LABEL_13;
  }
  v2 = (void *)CoRegisterClassObject(&_GUID_0b86ccd2_7513_4f0a_ae1a_791a6d4db81d, (LPUNKNOWN)ppv, 4u, 1u, &dwRegister);
  if ( (int)v2 < 0 )
  {
    v3 = 181;
    goto LABEL_5;
  }
  v11 = dwRegister;
  v14[0] = 0;
  LOBYTE(v15) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v14);
  Instance = (void *)CoCreateInstance(
                       &_GUID_b9bc2a50_43c3_41aa_a086_5db14e184bae,
                       0,
                       1u,
                       &_GUID_b9bc2a50_43c3_41aa_a082_5db14e184bae,
                       v14);
  v5 = retaddr;
  if ( (int)Instance < 0
    || (Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)v14[0] + 12))(
                             *(_DWORD *)(*(_DWORD *)v14[0] + 12),
                             v14[0],
                             6),
        v5 = retaddr,
        (int)Instance < 0)
    || (Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v14[0] + 32))(
                             *(_DWORD *)(*(_DWORD *)v14[0] + 32),
                             v14[0]),
        v5 = retaddr,
        (int)Instance < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      v5,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      Instance,
      v8,
      v9,
      v10);
  }
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v14);
  LOBYTE(v15) = 0;
  v6 = (void *)CoRevokeClassObject(v11);
  if ( (int)v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      v6,
      v8,
      v9,
      v10);
  v2 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
