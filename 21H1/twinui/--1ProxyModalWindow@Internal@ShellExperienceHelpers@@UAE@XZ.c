/*
 * XREFs of ??1ProxyModalWindow@Internal@ShellExperienceHelpers@@UAE@XZ @ 0x102CAFD6
 * Callers:
 *     ??_GProxyModalWindow@Internal@ShellExperienceHelpers@@UAEPAXI@Z @ 0x102CB950 (--_GProxyModalWindow@Internal@ShellExperienceHelpers@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ @ 0x10132E76 (--1-$ComPtr@UIIsGameManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAEKXZ @ 0x102CD85B (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAE.c)
 */

void __thiscall ShellExperienceHelpers::Internal::ProxyModalWindow::~ProxyModalWindow(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this)
{
  *(_DWORD *)this = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 2) = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>'};
  *((_DWORD *)this + 4) = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `ShellExperienceHelpers::Internal::IProxyModalWindow'};
  *((_DWORD *)this + 5) = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IIsGameManager>::~ComPtr<IIsGameManager>((int *)this + 13);
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((char *)this + 48);
  *((_DWORD *)this + 10) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
  CThreadRefTaker::~CThreadRefTaker(this);
}
