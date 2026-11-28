/*
 * XREFs of ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChainLink@2345@@Z @ 0x102CC1D7
 * Callers:
 *     ?HandleChainLinkEvent@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChainLink@2345@PAUIChainLinkEventArgs@2345@@Z @ 0x102CD260 (-HandleChainLinkEvent@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x1019E3D0 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventAr.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@AAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x102C90CC (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@Detail.c)
 *     ?erase@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x102D6347 (-erase@-$vector@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V-$alloca.c)
 */

int __thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ClearNextIfMatch(int *this, int **a2)
{
  RTL_SRWLOCK *v3; // esi
  RTL_SRWLOCK *v4; // esi
  int v5; // ecx
  int ***v6; // edi
  int ***v7; // esi
  int v8; // edi
  int v9; // esi
  unsigned int v11; // [esp+0h] [ebp-24h]
  const char *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+8h] [ebp-1Ch]
  _BYTE v14[4]; // [esp+Ch] [ebp-18h] BYREF
  int v15; // [esp+10h] [ebp-14h] BYREF
  int v16; // [esp+14h] [ebp-10h]
  int v17; // [esp+18h] [ebp-Ch] BYREF
  int v18; // [esp+1Ch] [ebp-8h] BYREF
  PSRWLOCK SRWLock; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  v3 = (RTL_SRWLOCK *)((char *)this + *(_DWORD *)(this[2] + 4) + 8);
  AcquireSRWLockExclusive(v3);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  v16 = 0;
  v18 = 0;
  SRWLock = (PSRWLOCK)((char *)this + *(_DWORD *)(this[2] + 4) + 8);
  v4 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
    1u,
    v5,
    v5);
  v6 = (int ***)this[5];
  if ( v6 != (int ***)this[6] )
  {
    v7 = (int ***)this[6];
    do
    {
      if ( SHIsSameObject(*v6, a2) )
        break;
      ++v6;
    }
    while ( v6 != v7 );
    v4 = SRWLock;
  }
  if ( v6 == (int ***)this[6] )
  {
    v16 = -2147483636;
    wil::details::in1diag3::Return_Hr(
      669,
      (int)retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (void *)0x8000000C,
      v11,
      v12,
      v13);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  else
  {
    std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::erase(v14, v6);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v18, this + 8);
    ++this[9];
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    v8 = v18;
    if ( v18 )
    {
      v15 = 2;
      Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
        &v17,
        &v15);
      v9 = v17;
      if ( v17 )
      {
        (*(void (__thiscall **)(_DWORD, int, int *, int))(*(_DWORD *)v8 + 40))(
          *(_DWORD *)(*(_DWORD *)v8 + 40),
          v8,
          this,
          v17);
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
          (void *)0x8007000E,
          v11,
          v12,
          v13);
        v9 = v17;
      }
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::Release(v9);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v16;
}
