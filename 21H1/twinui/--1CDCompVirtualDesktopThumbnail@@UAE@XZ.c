/*
 * XREFs of ??1CDCompVirtualDesktopThumbnail@@UAE@XZ @ 0x1022C252
 * Callers:
 *     ??_GCDCompVirtualDesktopThumbnail@@UAEPAXI@Z @ 0x1022C480 (--_GCDCompVirtualDesktopThumbnail@@UAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CDCompVirtualDesktopThumbnail::~CDCompVirtualDesktopThumbnail(CDCompVirtualDesktopThumbnail *this)
{
  int v2; // edx
  int v3; // ecx

  v2 = *((_DWORD *)this + 101);
  *(_DWORD *)this = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  *((_DWORD *)this + 3) = &CDCompVirtualDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_DWORD *)this + 92) = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 70);
    if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 68))(*(_DWORD *)(*(_DWORD *)v3 + 68), v3, v2);
      *((_DWORD *)this + 101) = 0;
    }
  }
  *((_DWORD *)this + 95) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}
