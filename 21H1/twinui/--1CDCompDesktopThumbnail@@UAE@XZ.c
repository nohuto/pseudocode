/*
 * XREFs of ??1CDCompDesktopThumbnail@@UAE@XZ @ 0x1022C123
 * Callers:
 *     ??_ECDCompDesktopThumbnail@@UAEPAXI@Z @ 0x1022C420 (--_ECDCompDesktopThumbnail@@UAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CDCompDesktopThumbnail::~CDCompDesktopThumbnail(CDCompDesktopThumbnail *this)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 95);
  *(_DWORD *)this = &CDCompDesktopThumbnail::`vftable';
  *((_DWORD *)this + 3) = &CDCompDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_DWORD *)this + 4) = &CDCompDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 70) + 68))(
      *(_DWORD *)(**((_DWORD **)this + 70) + 68),
      *((_DWORD *)this + 70),
      v2);
    *((_DWORD *)this + 95) = 0;
  }
  *((_DWORD *)this + 93) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}
