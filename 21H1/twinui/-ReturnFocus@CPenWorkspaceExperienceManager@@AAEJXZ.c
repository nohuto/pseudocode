/*
 * XREFs of ?ReturnFocus@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ACC
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10250792 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::ReturnFocus(CPenWorkspaceExperienceManager *this)
{
  void *v2; // eax
  void *v3; // esi
  LPVOID v4; // esi
  int (__thiscall *v5)(_DWORD, LPVOID, GUID *, GUID *, int *); // edi
  int v6; // edx
  HWND v8; // esi
  void *v9; // eax
  ExperienceManagerUtils *v10; // [esp+0h] [ebp-28h]
  unsigned int v11; // [esp+0h] [ebp-28h]
  char *v12; // [esp+4h] [ebp-24h]
  const char *v13; // [esp+4h] [ebp-24h]
  int v14; // [esp+8h] [ebp-20h]
  LPVOID ppv; // [esp+14h] [ebp-14h] BYREF
  int v16[3]; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( *((_BYTE *)this + 308) )
  {
    ppv = 0;
    v17 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    v2 = (void *)CoCreateInstance(&CLSID_ImmersiveShell, 0, 4u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    v3 = v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        860,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v2,
        (unsigned int)v10,
        v12,
        v14);
LABEL_9:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
      return v3;
    }
    v16[0] = 0;
    LOBYTE(v17) = 1;
    v4 = ppv;
    v5 = *(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)ppv + 12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
    v3 = (void *)v5(v5, v4, &IID_ILockScreenViewManager, &_GUID_053bf212_5a22_4a75_87eb_dfca4ea90e02, v16);
    if ( (int)v3 < 0 )
    {
      v6 = 863;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v3,
        (unsigned int)v10,
        v12,
        v14);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
      goto LABEL_9;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v16[0] + 40))(
                   *(_DWORD *)(*(_DWORD *)v16[0] + 40),
                   v16[0]);
    if ( (int)v3 < 0 )
    {
      v6 = 865;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  }
  else if ( *((_DWORD *)this + 23) )
  {
    v8 = ExperienceManagerUtils::WindowFromViewWrapper(
           v10,
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v12);
    if ( GetForegroundWindow() == v8 )
    {
      v9 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 109) + 12))(
                     *(_DWORD *)(**((_DWORD **)this + 109) + 12),
                     *((_DWORD *)this + 109),
                     0xFFFF);
      v3 = v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          875,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v9,
          v11,
          v13,
          v14);
        return v3;
      }
    }
  }
  return 0;
}
