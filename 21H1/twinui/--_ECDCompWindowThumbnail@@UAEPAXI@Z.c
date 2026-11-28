/*
 * XREFs of ??_ECDCompWindowThumbnail@@UAEPAXI@Z @ 0x100E2690
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E2370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCo_ea_100E2370.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UAGXPAX@Z @ 0x100E2760 (-AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UAGXPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

CDCompWindowThumbnail *__thiscall CDCompWindowThumbnail::`vector deleting destructor'(
        CDCompWindowThumbnail *this,
        char a2)
{
  void *v3; // ecx
  CSwitchThumbnailDeviceManager *v4; // edx
  void (__stdcall *v5)(CSwitchThumbnailDeviceManager *__hidden, HTHUMBNAIL); // esi
  int v6; // ecx

  v3 = (void *)*((_DWORD *)this + 98);
  *(_DWORD *)this = &CDCompWindowThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'};
  *((_DWORD *)this + 3) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IWindowThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_DWORD *)this + 92) = &CDCompWindowThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'};
  if ( v3 )
  {
    v4 = (CSwitchThumbnailDeviceManager *)*((_DWORD *)this + 70);
    v5 = *(void (__stdcall **)(CSwitchThumbnailDeviceManager *__hidden, HTHUMBNAIL))(*(_DWORD *)v4 + 68);
    if ( v5 == CSwitchThumbnailDeviceManager::AddThumbnailToUnregister )
      CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(v4, v3);
    else
      ((void (__thiscall *)(_DWORD, CSwitchThumbnailDeviceManager *, void *))v5)(
        *(_DWORD *)(*(_DWORD *)v4 + 68),
        v4,
        v3);
    *((_DWORD *)this + 98) = 0;
  }
  v6 = *((_DWORD *)this + 100);
  if ( v6 )
  {
    *((_DWORD *)this + 100) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  *((_DWORD *)this + 95) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
