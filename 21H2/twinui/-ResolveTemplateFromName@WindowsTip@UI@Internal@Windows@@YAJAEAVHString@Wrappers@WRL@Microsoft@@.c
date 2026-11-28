/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YAJAEAVHString@Wrappers@WRL@Microsoft@@PEAW4SoftLandingTemplateType@SoftLanding@234@@Z @ 0x1803B9568
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B9614 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x1800E7C0A (wcscmp_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport@@@details@wil@@QEAA_NXZ @ 0x1803BD70C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSup.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(
        HSTRING *this,
        struct Microsoft::WRL::Wrappers::HString *a2,
        enum Windows::Internal::UI::SoftLanding::SoftLandingTemplateType *a3)
{
  const WCHAR *StringRawBuffer; // rsi
  LPCWCH *v5; // rbx

  StringRawBuffer = WindowsGetStringRawBuffer(*this, 0LL);
  v5 = (LPCWCH *)&unk_18048F7C0;
  while ( CompareStringOrdinal(v5[1], -1, StringRawBuffer, -1, 1) != 2
       || !wcscmp_0((const wchar_t *)v5[1], L"largeImageAndTwoButton")
       && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SL_LargeImageTwoButtonTemplateSupport>::GetImpl'::`2'::impl) )
  {
    v5 += 2;
    if ( v5 == (LPCWCH *)&unk_18048F810 )
      return 2147943568LL;
  }
  *(_DWORD *)a2 = *(_DWORD *)v5;
  return 0LL;
}
