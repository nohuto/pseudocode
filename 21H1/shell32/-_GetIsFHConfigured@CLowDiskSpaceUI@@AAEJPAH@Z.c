/*
 * XREFs of ?_GetIsFHConfigured@CLowDiskSpaceUI@@AAEJPAH@Z @ 0x6998F738
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CLowDiskSpaceUI::_GetIsFHConfigured(CLowDiskSpaceUI *this, int *a2)
{
  void *Instance; // eax
  int v3; // esi
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  *a2 = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(&CLSID_FhConfigMgr, 0, 1u, &_GUID_e388cb3e_d90b_4e2a_a025_42c7f1e655a4, ppv);
  v3 = (int)Instance;
  if ( (int)Instance >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 116))(*(_DWORD *)(*(_DWORD *)ppv[0] + 116), ppv[0]);
    if ( v3 >= 0 )
      *a2 = 1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp", Instance, v5, v6, v7);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return v3;
}
