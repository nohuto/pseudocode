/*
 * XREFs of ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x100A8F2D
 * Callers:
 *     ??4ShellExperienceView@@QAEAAU0@$$QAU0@@Z @ 0x100A8EF2 (--4ShellExperienceView@@QAEAAU0@$$QAU0@@Z.c)
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x100D6B55 (-OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV-$ComPtr@UIViewWrapper@ViewManagerIntero.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E (-_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
        int *this,
        int *a2)
{
  int v3; // edx
  int v4; // eax
  int v6; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  if ( &v6 != a2 )
  {
    v4 = *a2;
    *a2 = 0;
    v3 = v4;
  }
  v6 = *this;
  *this = v3;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
  return this;
}
