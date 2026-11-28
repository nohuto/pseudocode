/*
 * XREFs of ?OnViewDestroying@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10244F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YGXPAUIUnknown@@K@Z @ 0x10244692 (-IUnknown_TryToReturnActivation@Internal@Windows@@YGXPAUIUnknown@@K@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall CMiracastBannerExperienceManager::OnViewDestroying(
        CMiracastBannerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  HWND ForegroundWindow; // esi
  CFileExtensionVector *v5; // esi
  ExperienceManagerUtils *v7; // [esp+0h] [ebp-44h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // [esp+4h] [ebp-40h]
  CFileExtensionVector *v9; // [esp+10h] [ebp-34h] BYREF
  _BYTE v10[44]; // [esp+14h] [ebp-30h] BYREF
  int v11; // [esp+40h] [ebp-4h]

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)dword_100541A8,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( *((_DWORD *)a2 + 3) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper(v7, v8) )
    {
      v9 = (CFileExtensionVector *)*((_DWORD *)this + 2);
      v5 = v9;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v9);
      v11 = 0;
      Windows::Internal::IUnknown_TryToReturnActivation((_DWORD **)v5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v9);
    }
  }
  return 0;
}
