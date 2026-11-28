/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YGJAAVHString@Wrappers@WRL@Microsoft@@PAW4SoftLandingTemplateType@SoftLanding@234@@Z @ 0x1039A245
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@details@wil@@QAE_NXZ @ 0x1014C749 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSup.c)
 */

int __fastcall Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(HSTRING *a1, int *a2)
{
  const WCHAR *StringRawBuffer; // ebx
  int *v4; // esi
  int v5; // eax

  StringRawBuffer = WindowsGetStringRawBuffer(*a1, 0);
  v4 = &dword_100125E8;
  while ( 1 )
  {
    if ( CompareStringOrdinal((LPCWCH)v4[1], -1, StringRawBuffer, -1, 1) == 2 )
    {
      v5 = wcscmp((const unsigned __int16 *)v4[1], L"largeImageAndTwoButton");
      if ( v5 )
        v5 = v5 < 0 ? -1 : 1;
      if ( v5
        || wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::GetImpl'::`2'::impl) )
      {
        break;
      }
    }
    v4 += 2;
    if ( v4 == (int *)&TabletModeToast::s_appId )
      return -2147023728;
  }
  *a2 = *v4;
  return 0;
}
