/*
 * XREFs of ?GetDedicatedGpuMemoryGbChart@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@N@Collections@Foundation@Windows@@PAN@Z @ 0x1026E600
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

int __stdcall GamingOverlayExperienceManager::GetDedicatedGpuMemoryGbChart(
        _RTL_CRITICAL_SECTION *a1,
        int a2,
        double *a3)
{
  int v3; // ebx
  double *SpinCount_high; // eax
  double *SpinCount; // esi
  void *v6; // eax
  signed __int64 v7; // rax
  unsigned __int64 seq_cst_8; // rax
  unsigned int v10; // [esp+8h] [ebp-30h]
  const char *v11; // [esp+Ch] [ebp-2Ch]
  int v12; // [esp+10h] [ebp-28h] BYREF
  int v13; // [esp+14h] [ebp-24h] BYREF
  double v14; // [esp+18h] [ebp-20h]
  double *v15; // [esp+24h] [ebp-14h] BYREF
  unsigned __int64 v16; // [esp+28h] [ebp-10h] BYREF
  int v17; // [esp+30h] [ebp-8h] BYREF
  void (__stdcall *v18)(LPCRITICAL_SECTION); // [esp+34h] [ebp-4h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  if ( !a1[7].DebugInfo )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)&a1[-2]);
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double> const &,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::permission>(
    &v13,
    (unsigned __int8 *)&v12 + 3);
  if ( v13 )
  {
    LODWORD(v14) = a1 + 11;
    EnterCriticalSection(a1 + 11);
    SpinCount_high = (double *)HIDWORD(a1[11].SpinCount);
    SpinCount = (double *)a1[11].SpinCount;
    v15 = SpinCount_high;
    while ( SpinCount != SpinCount_high )
    {
      v6 = (void *)Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::InsertAtInternal(
                     0,
                     1,
                     *SpinCount);
      v3 = (int)v6;
      if ( (int)v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          2171,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v6,
          v10,
          v11,
          v12);
        if ( LODWORD(v14) )
        {
          v15 = (double *)LODWORD(v14);
          LODWORD(v16) = LeaveCriticalSection;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v15);
        }
        goto LABEL_16;
      }
      SpinCount_high = v15;
      ++SpinCount;
    }
    if ( LODWORD(v14) )
    {
      v17 = LODWORD(v14);
      v18 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v17);
    }
    LODWORD(v7) = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::GetView(
                    v13,
                    a2);
    v3 = v7;
    if ( (int)v7 >= 0 )
    {
      seq_cst_8 = std::_Load_seq_cst_8(v7, (volatile signed __int64 *)&a1[10].SpinCount);
      v16 = seq_cst_8 & 0x8000000000000000uLL;
      v3 = 0;
      v14 = (double)seq_cst_8;
      *a3 = v14 / 1048576000.0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        2175,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (void *)v7,
        v10,
        v11,
        v12);
    }
LABEL_16:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Release(v13);
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      2165,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x8007000E,
      v10,
      v11,
      v12);
  }
  return v3;
}
