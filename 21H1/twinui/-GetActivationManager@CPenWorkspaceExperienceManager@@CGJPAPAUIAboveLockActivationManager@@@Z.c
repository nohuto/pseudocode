/*
 * XREFs of ?GetActivationManager@CPenWorkspaceExperienceManager@@CGJPAPAUIAboveLockActivationManager@@@Z @ 0x10250A67
 * Callers:
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@ABE_NXZ @ 0x10250050 (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@ABE_NXZ.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z @ 0x102513AD (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AAEJQBG0@Z.c)
 * Callees:
 *     ??$As@UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1009F26F (--$As@UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIServi.c)
 *     ?GetLockAppHost@@YGJPAPAUILockAppHost@@@Z @ 0x1009F29F (-GetLockAppHost@@YGJPAPAUILockAppHost@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::GetActivationManager(int *this)
{
  void *LockAppHost; // eax
  void *v3; // esi
  void *v4; // eax
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, GUID *, GUID *, int *); // edi
  void *v7; // eax
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  int v13; // [esp+10h] [ebp-18h] BYREF
  _DWORD **v14; // [esp+14h] [ebp-14h] BYREF
  int v15[3]; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  *this = 0;
  v14 = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  LockAppHost = (void *)GetLockAppHost(&v14);
  v3 = LockAppHost;
  if ( (int)LockAppHost >= 0 )
  {
    v13 = 0;
    LOBYTE(v16) = 1;
    v4 = (void *)Microsoft::WRL::ComPtr<IUnknown>::As<IServiceProvider>(&v14, (int)&v13);
    v3 = v4;
    if ( (int)v4 >= 0 )
    {
      v15[0] = 0;
      LOBYTE(v16) = 2;
      v5 = v13;
      v6 = *(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v13 + 12);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
      v7 = (void *)v6(v6, v5, &IID_IAboveLockActivationManager, &_GUID_f50a27f7_82b6_4711_be12_9becff694462, v15);
      v3 = v7;
      if ( (int)v7 >= 0 )
      {
        v8 = v15[0];
        if ( v15[0] )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15[0] + 4))(*(_DWORD *)(*(_DWORD *)v15[0] + 4), v15[0]);
          v8 = v15[0];
        }
        *this = v8;
        v3 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          1699,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v7,
          v10,
          v11,
          v12);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        1696,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4,
        v10,
        v11,
        v12);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1693,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      LockAppHost,
      v10,
      v11,
      v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  return v3;
}
