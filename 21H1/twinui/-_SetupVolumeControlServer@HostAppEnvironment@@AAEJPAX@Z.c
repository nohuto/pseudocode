/*
 * XREFs of ?_SetupVolumeControlServer@HostAppEnvironment@@AAEJPAX@Z @ 0x103F7C0E
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10c17ce961ed605d46743eaf014900bd___::Run @ 0x103F7900 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_10c17ce961ed605d46743eaf014900bd___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall HostAppEnvironment::_SetupVolumeControlServer(HostAppEnvironment *this, HANDLE hHandle)
{
  void *Instance; // esi
  int v3; // edx
  DWORD v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  DWORD dwRegister; // [esp+10h] [ebp-14h] BYREF
  LPVOID ppv[4]; // [esp+14h] [ebp-10h] BYREF
  void *retaddr; // [esp+28h] [ebp+4h]

  ppv[0] = 0;
  ppv[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &_GUID_53eadd15_d8b4_4b89_9d35_c1c7a7718960,
                       0,
                       1u,
                       &_GUID_00000001_0000_0000_c000_000000000046,
                       ppv);
  if ( (int)Instance < 0 )
  {
    v3 = 211;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      Instance,
      v7,
      v8,
      v9);
    goto LABEL_9;
  }
  Instance = (void *)CoRegisterClassObject(
                       &_GUID_c751d52a_f7ac_4280_886e_b6341626fd22,
                       (LPUNKNOWN)ppv[0],
                       4u,
                       1u,
                       &dwRegister);
  if ( (int)Instance < 0 )
  {
    v3 = 219;
    goto LABEL_5;
  }
  v4 = dwRegister;
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  v5 = (void *)CoRevokeClassObject(v4);
  if ( (int)v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      v5,
      v7,
      v8,
      v9);
  Instance = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return Instance;
}
