/*
 * XREFs of ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIChainLink@2345@AAVChainLinkNotifier@12345@@Z @ 0x102CBB54
 * Callers:
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChainLink@2345@@Z @ 0x102CBAC0 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChain.c)
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 *     ??$emplace_back@AAPAUIChainLink@Chaining@Shell@Internal@Windows@@@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@QAEXAAPAUIChainLink@Chaining@Shell@Internal@Windows@@@Z @ 0x102C9F3E (--$emplace_back@AAPAUIChainLink@Chaining@Shell@Internal@Windows@@@-$vector@V-$ComPtr@UIChainLink.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEXPAV23456@PAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x102CBA3B (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 */

int __thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendChainLinkInternal(
        int ****this,
        int **a2,
        int *a3)
{
  int ****v4; // ebx
  int ***v5; // esi
  int v6; // eax
  int v7; // esi
  int v8; // edx
  int ***v10; // ebx
  unsigned int v11; // [esp+0h] [ebp-10h]
  const char *v12; // [esp+4h] [ebp-Ch]
  int v13; // [esp+8h] [ebp-8h]
  int v14; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    (int)this);
  v4 = this + 5;
  v5 = this[5];
  v6 = this[6] - v5;
  if ( v6 )
  {
    v14 = 0;
    v7 = ((int (__thiscall *)(int, int **, int *))(*v5[v6 - 1])[6])((*v5[v6 - 1])[6], v5[v6 - 1], &v14);
    if ( v7 < 0 )
    {
      v8 = 317;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v8,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
        (void *)v7,
        v11,
        v12,
        v13);
      return v7;
    }
    if ( !v14 )
    {
      v7 = -2147024811;
      v8 = 318;
      goto LABEL_4;
    }
    v5 = *v4;
  }
  if ( v5 != this[6] )
  {
    v10 = this[6];
    do
    {
      if ( SHIsSameObject(*v5, a2) )
        break;
      ++v5;
    }
    while ( v5 != v10 );
    v4 = this + 5;
  }
  if ( v5 != this[6] )
  {
    v7 = -2147024811;
    v8 = 327;
    goto LABEL_4;
  }
  std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::emplace_back<Windows::Internal::Shell::Chaining::IChainLink * &>(
    v4,
    (int *)&a2);
  if ( this[8] )
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      a3,
      (int)this,
      (int)this[8],
      (int)a2,
      2);
  this[9] = (int ***)((char *)this[9] + 1);
  return 0;
}
