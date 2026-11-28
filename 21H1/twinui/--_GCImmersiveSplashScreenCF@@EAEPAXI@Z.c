/*
 * XREFs of ??_GCImmersiveSplashScreenCF@@EAEPAXI@Z @ 0x103A4B50
 * Callers:
 *     <none>
 * Callees:
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 */

CImmersiveSplashScreenCF *__thiscall CImmersiveSplashScreenCF::`scalar deleting destructor'(
        CImmersiveSplashScreenCF *this,
        char a2)
{
  *(_DWORD *)this = &CImmersiveSplashScreenCF::`vftable'{for `IClassFactory'};
  *((_DWORD *)this + 1) = &CImmersiveSplashScreenCF::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<6>,1,IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
