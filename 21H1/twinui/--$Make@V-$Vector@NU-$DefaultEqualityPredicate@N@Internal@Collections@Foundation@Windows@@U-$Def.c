/*
 * XREFs of ??$Make@V?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@N@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@5678@@Z @ 0x10269B4C
 * Callers:
 *     ?GetCpuUsagePercentChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@@Z @ 0x1026E140 (-GetCpuUsagePercentChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collections@Fo.c)
 *     ?GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026E600 (-GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collectio.c)
 *     ?GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026F690 (-GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@N@Collections@Foun.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@QAE@ABU?$DefaultEqualityPredicate@N@1234@Upermission@01234@@Z @ 0x1026B974 (--0-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$DefaultLi.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double> const &,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::permission>(
        _DWORD *this,
        unsigned __int8 *a2)
{
  int v3; // eax

  *this = 0;
  if ( operator new(0x4Cu) )
  {
    v3 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>(
           *a2,
           *a2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, v3);
  }
  return this;
}
