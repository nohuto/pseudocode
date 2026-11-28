/*
 * XREFs of ?ShowNotification@CDevicesFlowExperienceManager@@UAGJPBG0W4DevicesFlowNotificationType@@PAUIUnknown@@@Z @ 0x10243480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CDevicesFlowExperienceManager::ShowNotification(int a1, int a2, int a3, int a4, int a5)
{
  void *Instance; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  LPVOID ppv[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ppv[0] = 0;
  ppv[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &_GUID_95b01d73_a5fa_4da1_91c4_935f1ab7763e,
                       0,
                       3u,
                       &_GUID_0f0a074d_1c9c_4668_b20f_c90f8818672f,
                       ppv);
  if ( (int)Instance >= 0 )
  {
    Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int, int, int, int))(*(_DWORD *)ppv[0] + 12))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                         ppv[0],
                         a2,
                         a3,
                         a4,
                         a5);
    if ( (int)Instance >= 0 )
    {
      Instance = 0;
      goto LABEL_7;
    }
    v6 = 358;
  }
  else
  {
    v6 = 357;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
    Instance,
    v8,
    v9,
    v10);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return Instance;
}
