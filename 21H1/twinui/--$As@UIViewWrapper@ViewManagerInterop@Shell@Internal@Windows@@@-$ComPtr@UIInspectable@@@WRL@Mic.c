/*
 * XREFs of ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE622
 * Callers:
 *     ?CloseComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101EF120 (-CloseComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 *     ?ConfigureHostRightsForComponent@ComponentUIPlugin@@UAGJIIII@Z @ 0x101EF240 (-ConfigureHostRightsForComponent@ComponentUIPlugin@@UAGJIIII@Z.c)
 *     ?GetIslandTransformsMode@ComponentUIPlugin@@UAGJKIPAI@Z @ 0x101EF5C0 (-GetIslandTransformsMode@ComponentUIPlugin@@UAGJKIPAI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101EF780 (-HideComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UAGJKI@Z @ 0x101F0200 (-ShowComponent@ComponentUIPlugin@@UAGJKI@Z.c)
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AAEJIPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101F09E6 (-_GetComponentViewWrapper@ComponentUIPlugin@@AAEJIPAPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?DismissView@CredentialResetExperienceManager@@AAEJXZ @ 0x102FEDB4 (-DismissView@CredentialResetExperienceManager@@AAEJXZ.c)
 *     ?SetActive@FullscreenCXHExperienceManagerBase@@UAGJXZ @ 0x102FF510 (-SetActive@FullscreenCXHExperienceManagerBase@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_f4a53d68_890b_4931_bdbf_71158377eece,
           a2);
}
