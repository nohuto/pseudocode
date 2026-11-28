/*
 * XREFs of ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x102539C8
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250792 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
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

void *__thiscall CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(
        CPenWorkspaceExperienceManager *this,
        int a2)
{
  void *LockAppHost; // eax
  void *v3; // esi
  void *v4; // eax
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, GUID *, GUID *, int *); // edi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-2Ch]
  const char *v10; // [esp+4h] [ebp-28h]
  int v11; // [esp+8h] [ebp-24h]
  int v12; // [esp+14h] [ebp-18h] BYREF
  _DWORD **v13; // [esp+18h] [ebp-14h] BYREF
  int v14[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v13 = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  LockAppHost = (void *)GetLockAppHost(&v13);
  v3 = LockAppHost;
  if ( (int)LockAppHost >= 0 )
  {
    v12 = 0;
    LOBYTE(v15) = 1;
    v4 = (void *)Microsoft::WRL::ComPtr<IUnknown>::As<IServiceProvider>(&v13, (int)&v12);
    v3 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        957,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4,
        v9,
        v10,
        v11);
LABEL_12:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
      goto LABEL_13;
    }
    v14[0] = 0;
    LOBYTE(v15) = 2;
    v5 = v12;
    v6 = *(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v12 + 12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
    v3 = (void *)v6(v6, v5, &IID_IAboveLockActivationManager, &_GUID_f50a27f7_82b6_4711_be12_9becff694462, v14);
    if ( (int)v3 >= 0 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v14[0] + 64))(
                     *(_DWORD *)(*(_DWORD *)v14[0] + 64),
                     v14[0],
                     2,
                     a2);
      if ( (int)v3 >= 0 )
      {
        v3 = 0;
        goto LABEL_11;
      }
      v7 = 962;
    }
    else
    {
      v7 = 960;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v3,
      v9,
      v10,
      v11);
LABEL_11:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    954,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    LockAppHost,
    v9,
    v10,
    v11);
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v3;
}
