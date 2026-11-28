/*
 * XREFs of ?GetCpuUsagePercentChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@@Z @ 0x1026E140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10262430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@N@Colle.c)
 *     ??$Make@V?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@N@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@5678@@Z @ 0x10269B4C (--$Make@V-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?GetView@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IVectorView@N@345@@Z @ 0x102703C0 (-GetView@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?InsertAtInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJIN_N@Z @ 0x10270DBA (-InsertAtInternal@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Window.c)
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274C0F (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

int __stdcall GamingOverlayExperienceManager::GetCpuUsagePercentChart(int a1, int a2)
{
  int v2; // esi
  int v3; // ebx
  double *v4; // eax
  double *v5; // edi
  void *v6; // eax
  void *View; // eax
  unsigned int v9; // [esp+8h] [ebp-28h]
  const char *v10; // [esp+Ch] [ebp-24h]
  int v11; // [esp+10h] [ebp-20h]
  unsigned __int8 v12; // [esp+17h] [ebp-19h] BYREF
  double *v13; // [esp+18h] [ebp-18h]
  int v14; // [esp+1Ch] [ebp-14h] BYREF
  double *v15; // [esp+20h] [ebp-10h] BYREF
  void (__stdcall *v16)(LPCRITICAL_SECTION); // [esp+24h] [ebp-Ch] BYREF
  double *v17; // [esp+28h] [ebp-8h] BYREF
  void (__stdcall *v18)(LPCRITICAL_SECTION); // [esp+2Ch] [ebp-4h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  if ( !*(_DWORD *)(a1 + 224) )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)(a1 - 64));
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double> const &,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::permission>(
    &v14,
    &v12);
  v2 = v14;
  if ( v14 )
  {
    v13 = (double *)(a1 + 408);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 408));
    v4 = *(double **)(a1 + 436);
    v5 = *(double **)(a1 + 432);
    v15 = v4;
    while ( v5 != v4 )
    {
      v6 = (void *)Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::InsertAtInternal(
                     0,
                     1,
                     *v5);
      v3 = (int)v6;
      if ( (int)v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          2211,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v6,
          v9,
          v10,
          v11);
        if ( v13 )
        {
          v15 = v13;
          v16 = LeaveCriticalSection;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v15);
        }
        goto LABEL_15;
      }
      v4 = v15;
      ++v5;
    }
    if ( v13 )
    {
      v17 = v13;
      v18 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
    }
    View = (void *)Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::GetView(
                     v2,
                     a2);
    v3 = (int)View;
    if ( (int)View < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2215,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        View,
        v9,
        v10,
        v11);
LABEL_15:
      v2 = v14;
      goto LABEL_17;
    }
    v3 = 0;
LABEL_17:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Release(v2);
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      2205,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x8007000E,
      v9,
      v10,
      v11);
  }
  return v3;
}
