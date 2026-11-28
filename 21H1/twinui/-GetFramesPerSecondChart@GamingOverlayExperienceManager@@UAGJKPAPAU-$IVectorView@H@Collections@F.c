/*
 * XREFs of ?GetFramesPerSecondChart@GamingOverlayExperienceManager@@UAGJKPAPAU?$IVectorView@H@Collections@Foundation@Windows@@@Z @ 0x1026EB90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10262430 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@N@Colle.c)
 *     ??$Make@V?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@ABU?$DefaultEqualityPredicate@H@2345@Upermission@12345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@@12@ABU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@$$QAUpermission@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@5678@@Z @ 0x10269AEB (--$Make@V-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?GetView@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IVectorView@H@345@@Z @ 0x10270360 (-GetView@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?InsertAtInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJIH_N@Z @ 0x10270C69 (-InsertAtInternal@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Window.c)
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10274C0F (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 */

int __userpurge GamingOverlayExperienceManager::GetFramesPerSecondChart@<eax>(
        unsigned int a1@<edi>,
        int a2,
        int a3,
        int a4)
{
  bool v4; // zf
  int v5; // esi
  int v6; // ebx
  _DWORD *v7; // eax
  _DWORD *v8; // edi
  void *v9; // eax
  void *View; // eax
  const char *v13; // [esp+0h] [ebp-24h]
  const char *v14; // [esp+4h] [ebp-20h]
  void (__stdcall *v15)(LPCRITICAL_SECTION); // [esp+8h] [ebp-1Ch] BYREF
  _DWORD *v16; // [esp+Ch] [ebp-18h] BYREF
  void (__stdcall *v17)(LPCRITICAL_SECTION); // [esp+10h] [ebp-14h] BYREF
  _DWORD *v18; // [esp+14h] [ebp-10h] BYREF
  int v19; // [esp+18h] [ebp-Ch] BYREF
  _DWORD *v20; // [esp+1Ch] [ebp-8h]
  unsigned __int8 v21; // [esp+23h] [ebp-1h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  if ( a3 != *(_DWORD *)(a2 + 268) || !*(_BYTE *)(a2 + 272) )
  {
    v4 = *(_DWORD *)(a2 + 224) == 0;
    *(_DWORD *)(a2 + 268) = a3;
    if ( v4 )
      GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)(a2 - 64));
  }
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int> const &,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::permission>(
    &v19,
    &v21);
  v5 = v19;
  if ( v19 )
  {
    v20 = (_DWORD *)(a2 + 280);
    EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 280));
    v7 = *(_DWORD **)(a2 + 308);
    v8 = *(_DWORD **)(a2 + 304);
    v18 = v7;
    while ( v8 != v7 )
    {
      v9 = (void *)Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
                     0,
                     *v8,
                     1);
      v6 = (int)v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          2130,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v9,
          a1,
          v13,
          (int)v14);
        if ( v20 )
        {
          v18 = v20;
          v17 = LeaveCriticalSection;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
        }
        goto LABEL_17;
      }
      v7 = v18;
      ++v8;
    }
    if ( v20 )
    {
      v16 = v20;
      v15 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
    }
    View = (void *)Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::GetView(
                     v5,
                     a4);
    v6 = (int)View;
    if ( (int)View < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        2134,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        View,
        a1,
        v13,
        (int)v14);
LABEL_17:
      v5 = v19;
      goto LABEL_19;
    }
    v6 = 0;
LABEL_19:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::Release(v5);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      2124,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x8007000E,
      (unsigned int)v13,
      v14,
      (int)v15);
  }
  return v6;
}
