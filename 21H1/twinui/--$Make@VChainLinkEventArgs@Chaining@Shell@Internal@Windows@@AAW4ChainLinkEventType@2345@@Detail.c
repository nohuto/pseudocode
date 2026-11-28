/*
 * XREFs of ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@AAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x102C90CC
 * Callers:
 *     ??R_lambda_55fff899ce47b5ad709ffb54cd94b85f_@@QBEJXZ @ 0x10142FAD (--R_lambda_55fff899ce47b5ad709ffb54cd94b85f_@@QBEJXZ.c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChainLink@2345@@Z @ 0x102CC1D7 (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChai.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEXXZ @ 0x102CD90B (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEX.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventAr.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102CA1A3 (--0-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIChainLinkEventArgs@Chaining@Shell@In.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
        int *a1,
        int *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // edi

  *a1 = 0;
  v4 = operator new(0x24u);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>(v4);
    *v5 = &Windows::Internal::Shell::Chaining::ChainLinkEventArgs::`vftable';
    v5[1] = &Windows::Internal::Shell::Chaining::ChainLinkEventArgs::`vftable'{for `IWeakReferenceSource'};
    v5[2] = &Windows::Internal::Shell::Chaining::ChainLinkEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v5[8] = v6;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
