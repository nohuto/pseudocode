/*
 * XREFs of ?_GetErrorMessage@CActivationErrorPopup@@QAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x101AF188
 * Callers:
 *     ?OnCommand@CActivationErrorPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x101AE6B0 (-OnCommand@CActivationErrorPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101AF400 (-_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012BE15 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

int __thiscall CActivationErrorPopup::_GetErrorMessage(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // esi
  int v3; // edx
  unsigned int v4; // eax
  int v5; // ecx
  int v6; // esi
  int v7; // edx
  int v9; // eax
  const unsigned __int16 **v10; // [esp+0h] [ebp-Ch]
  struct HINSTANCE__ v11; // [esp+4h] [ebp-8h] BYREF
  int v12; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = this + 5;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 5)
    || (v4 = *(_DWORD *)(*(_DWORD *)(v3 + 16) + 16)) == 0 )
  {
    v9 = *(_DWORD *)(v3 + 16);
    if ( *(_DWORD *)(v9 + 20) == 13644 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (int)a2,
             (HMODULE)&_ImageBase,
             0x354Cu,
             *(_DWORD *)(v3 + 64));
      if ( v6 < 0 )
      {
        v7 = 2243;
        goto LABEL_6;
      }
    }
    else
    {
      v6 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              *(_DWORD *)(v9 + 20),
              (HMODULE)&_ImageBase,
              &v11,
              (const WCHAR **)&v11,
              &v12,
              v10,
              (unsigned __int16 *)v11.unused)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   a2,
                   (unsigned __int16 *)v11.unused,
                   (unsigned __int16)v12),
            v6 < 0) )
      {
        v7 = 2239;
        goto LABEL_6;
      }
    }
  }
  else if ( v4 == 13643 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (int)a2,
           (HMODULE)&_ImageBase,
           0x354Bu,
           *v2,
           *(_DWORD *)(v3 + 64));
    if ( v6 < 0 )
    {
      v7 = 2232;
      goto LABEL_6;
    }
  }
  else
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (int)a2,
           (HMODULE)&_ImageBase,
           v4,
           *v2);
    if ( v6 < 0 )
    {
      v7 = 2228;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (void *)v6,
        (unsigned int)v10,
        (const char *)v11.unused,
        v12);
      return v6;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetImpl'::`2'::impl,
    0,
    v5,
    v5);
  return 0;
}
