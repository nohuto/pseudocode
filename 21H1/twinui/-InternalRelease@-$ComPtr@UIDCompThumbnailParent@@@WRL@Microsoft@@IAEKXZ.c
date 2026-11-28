/*
 * XREFs of ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ @ 0x100D8525
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QAEJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAUISwitchThumbnailDeviceManager@@@Z @ 0x100D5D6B (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QAEJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLAT.c)
 *     ??1CSwitchThumbnailFactory@@UAE@XZ @ 0x100D6192 (--1CSwitchThumbnailFactory@@UAE@XZ.c)
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@KUtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E33B0 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@KUtagSIZE@@ABU_GUID@.c)
 *     ??1?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@QAE@XZ @ 0x1022B021 (--1-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUtagSIZE@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B240 (-CreateDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUtagSIZE@@UtagRECT@@A.c)
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PAUITabController@4567@PBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B2E0 (-CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@Comp.c)
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PBUtagSIZE@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B440 (-CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PBUtagSIZE@@Utag.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E20E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailB.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release(v1);
    }
    else if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v1);
    }
    else
    {
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
    }
  }
  return result;
}
