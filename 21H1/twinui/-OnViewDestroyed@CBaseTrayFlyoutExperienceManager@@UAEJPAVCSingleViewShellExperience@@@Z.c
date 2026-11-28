/*
 * XREFs of ?OnViewDestroyed@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102592E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AAEX_N@Z @ 0x10258B5D (-NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AAEX_N@Z.c)
 */

void *__thiscall CBaseTrayFlyoutExperienceManager::OnViewDestroyed(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  struct CSingleViewShellExperience *v3; // edx
  void *v4; // esi
  int v5; // edx
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  CBaseTrayFlyoutExperienceManager::NotifyTrayFlyoutIsVisible(
    (CBaseTrayFlyoutExperienceManager *)((char *)this - 24),
    0);
  v3 = a2;
  if ( *((_DWORD *)a2 + 3) && *((_QWORD *)this + 43) )
  {
    v12[0] = 0;
    v13 = 0;
    v4 = (void *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                   (_DWORD *)a2 + 3,
                   v12);
    if ( (int)v4 < 0 )
    {
      v5 = 259;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v4,
        v9,
        v10,
        v11);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
      return v4;
    }
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v12[0] + 44))(
                   *(_DWORD *)(*(_DWORD *)v12[0] + 44),
                   v12[0],
                   *((_DWORD *)this + 86),
                   *((_DWORD *)this + 87));
    if ( (int)v4 < 0 )
    {
      v5 = 260;
      goto LABEL_7;
    }
    *((_DWORD *)this + 86) = 0;
    *((_DWORD *)this + 87) = 0;
    v13 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    v3 = a2;
  }
  v7 = *((_DWORD *)this + 63);
  if ( v7 )
    (*(void (__thiscall **)(int, struct CSingleViewShellExperience *))(*(_DWORD *)v7 + 4))(v7, v3);
  v8 = *((_DWORD *)this + 2);
  if ( v8 )
  {
    if ( *((_DWORD *)this + 83) )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v8 + 16))(
        *(_DWORD *)(*(_DWORD *)v8 + 16),
        v8,
        *((_DWORD *)this + 83));
      *((_DWORD *)this + 83) = 0;
    }
  }
  return 0;
}
