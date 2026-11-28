/*
 * XREFs of ?GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026F690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Load_seq_cst_8@std@@YG_KPC_K@Z @ 0x1015C818 (-_Load_seq_cst_8@std@@YG_KPC_K@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10262430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@N@Colle.c)
 *     ??$Make@V?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@N@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@5678@@Z @ 0x10269B4C (--$Make@V-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?GetView@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IVectorView@N@345@@Z @ 0x102703C0 (-GetView@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?InsertAtInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJIN_N@Z @ 0x10270DBA (-InsertAtInternal@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Window.c)
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274C0F (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

int __stdcall GamingOverlayExperienceManager::GetMemoryUsageGbChart(int a1, int a2, signed __int64 *a3)
{
  int v3; // esi
  int v4; // ebx
  double *v5; // eax
  double *v6; // edi
  void *v7; // eax
  signed __int64 v8; // rax
  unsigned int v10; // [esp+8h] [ebp-28h]
  const char *v11; // [esp+Ch] [ebp-24h]
  int v12; // [esp+10h] [ebp-20h]
  unsigned __int8 v13; // [esp+17h] [ebp-19h] BYREF
  double *v14; // [esp+18h] [ebp-18h]
  int v15; // [esp+1Ch] [ebp-14h] BYREF
  double *v16; // [esp+20h] [ebp-10h] BYREF
  void (__stdcall *v17)(LPCRITICAL_SECTION); // [esp+24h] [ebp-Ch] BYREF
  double *v18; // [esp+28h] [ebp-8h] BYREF
  void (__stdcall *v19)(LPCRITICAL_SECTION); // [esp+2Ch] [ebp-4h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  if ( !*(_DWORD *)(a1 + 224) )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)(a1 - 64));
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double> const &,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::permission>(
    &v15,
    &v13);
  v3 = v15;
  if ( v15 )
  {
    v14 = (double *)(a1 + 468);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 468));
    v5 = *(double **)(a1 + 496);
    v6 = *(double **)(a1 + 492);
    v16 = v5;
    while ( v6 != v5 )
    {
      v7 = (void *)Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::InsertAtInternal(
                     0,
                     1,
                     *v6);
      v4 = (int)v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          2252,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v7,
          v10,
          v11,
          v12);
        if ( v14 )
        {
          v16 = v14;
          v17 = LeaveCriticalSection;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v16);
        }
        goto LABEL_15;
      }
      v5 = v16;
      ++v6;
    }
    if ( v14 )
    {
      v18 = v14;
      v19 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v18);
    }
    LODWORD(v8) = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::GetView(
                    v3,
                    a2);
    v4 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2256,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (void *)v8,
        v10,
        v11,
        v12);
LABEL_15:
      v3 = v15;
      goto LABEL_17;
    }
    v4 = 0;
    *a3 = std::_Load_seq_cst_8(v8, (volatile signed __int64 *)(a1 + 456));
LABEL_17:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Release(v3);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      2246,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x8007000E,
      v10,
      v11,
      v12);
  }
  return v4;
}
