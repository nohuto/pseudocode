/*
 * XREFs of ?GetCustomProperty@CCustomPropertyProviderImpl@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x102216A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureObservableFactory@CCustomPropertyProviderImpl@@AAEJXZ @ 0x102228D1 (-_EnsureObservableFactory@CCustomPropertyProviderImpl@@AAEJXZ.c)
 */

int __stdcall CCustomPropertyProviderImpl::GetCustomProperty(
        CCustomPropertyProviderImpl *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, HSTRING, CHostExperienceManager *, char *, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **); // ecx
  CHostExperienceManager *v6; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v3 = CCustomPropertyProviderImpl::_EnsureObservableFactory(this);
  if ( v3 >= 0 )
  {
    v6 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v6);
    v3 = (*(int (__thiscall **)(_DWORD, char *, HSTRING, CHostExperienceManager **))(*((_DWORD *)this + 1) + 24))(
           *(_DWORD *)(*((_DWORD *)this + 1) + 24),
           (char *)this + 4,
           a2,
           &v6);
    if ( v3 >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, HSTRING, CHostExperienceManager *, char *, _DWORD, struct Windows::UI::Xaml::Data::ICustomProperty **))(**((_DWORD **)this + 3) + 24);
      v3 = v4(v4, *((_DWORD *)this + 3), a2, v6, (char *)this + 4, 0, a3);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v6);
  }
  return v3;
}
