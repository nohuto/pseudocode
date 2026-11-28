/*
 * XREFs of ??1CSingleViewShellExperience@@QAE@XZ @ 0x1025C786
 * Callers:
 *     ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D (--0CInputDialExperienceManager@@QAE@XZ.c)
 *     ??0CPenWorkspaceExperienceManager@@QAE@XZ @ 0x101174C7 (--0CPenWorkspaceExperienceManager@@QAE@XZ.c)
 *     ??1CHostExperienceManager@@UAE@XZ @ 0x102417D8 (--1CHostExperienceManager@@UAE@XZ.c)
 *     ??_ECTestExperienceManager@@UAEPAXI@Z @ 0x10241E10 (--_ECTestExperienceManager@@UAEPAXI@Z.c)
 *     ??1CMiracastBannerExperienceManager@@EAE@XZ @ 0x10243DD7 (--1CMiracastBannerExperienceManager@@EAE@XZ.c)
 *     ??1CDevicePickerExperienceManager@@UAE@XZ @ 0x102465C3 (--1CDevicePickerExperienceManager@@UAE@XZ.c)
 *     ??1CSoftLandingExperienceManager@@UAE@XZ @ 0x102485EA (--1CSoftLandingExperienceManager@@UAE@XZ.c)
 *     ??1CSharePickerExperienceManager@@UAE@XZ @ 0x1024BF41 (--1CSharePickerExperienceManager@@UAE@XZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UAE@XZ @ 0x1024F7F2 (--1CPenWorkspaceExperienceManager@@UAE@XZ.c)
 *     ??_ECExpansionExperienceManager@@UAEPAXI@Z @ 0x102574B0 (--_ECExpansionExperienceManager@@UAEPAXI@Z.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UAE@XZ @ 0x10257D9D (--1CBaseTrayFlyoutExperienceManager@@UAE@XZ.c)
 *     ??1CInputDialExperienceManager@@UAE@XZ @ 0x1028D1BA (--1CInputDialExperienceManager@@UAE@XZ.c)
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ @ 0x1009ED90 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CSingleViewShellExperience::~CSingleViewShellExperience(CSingleViewShellExperience *this)
{
  int *v2; // ebx
  void (__thiscall ***v3)(_DWORD, int); // ebx
  void (__cdecl *v4)(PTP_TIMER); // [esp+10h] [ebp-14h] BYREF
  int v5; // [esp+14h] [ebp-10h] BYREF

  v2 = (int *)((char *)this + 72);
  if ( *((_QWORD *)this + 10) )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)*v2 + 28))(
      *(_DWORD *)(*(_DWORD *)*v2 + 28),
      *v2,
      *((_DWORD *)this + 20),
      *((_DWORD *)this + 21));
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  if ( *((_QWORD *)this + 16) )
  {
    v2 = (int *)((char *)this + 72);
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 18) + 28))(
      *(_DWORD *)(**((_DWORD **)this + 18) + 28),
      *((_DWORD *)this + 18),
      *((_DWORD *)this + 32),
      *((_DWORD *)this + 33));
  }
  if ( *((_QWORD *)this + 18) )
  {
    v2 = (int *)((char *)this + 72);
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 18) + 28))(
      *(_DWORD *)(**((_DWORD **)this + 18) + 28),
      *((_DWORD *)this + 18),
      *((_DWORD *)this + 36),
      *((_DWORD *)this + 37));
  }
  WindowsDeleteString(*((HSTRING *)this + 34));
  *((_DWORD *)this + 34) = 0;
  WindowsDeleteString(*((HSTRING *)this + 31));
  *((_DWORD *)this + 31) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 29);
  if ( *((_DWORD *)this + 28) )
  {
    v5 = *((_DWORD *)this + 28);
    v4 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)this + 17);
  v3 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 15);
  *((_DWORD *)this + 15) = 0;
  if ( v3 )
    (**v3)(v3, 1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 4);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 3);
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_DWORD *)this + 2) = 0;
  WindowsDeleteString(*((HSTRING *)this + 1));
  *((_DWORD *)this + 1) = 0;
  WindowsDeleteString(*(HSTRING *)this);
  *(_DWORD *)this = 0;
}
