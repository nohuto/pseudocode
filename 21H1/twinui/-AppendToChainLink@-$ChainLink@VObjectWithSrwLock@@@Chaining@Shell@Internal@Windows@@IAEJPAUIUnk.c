/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIUnknown@@@Z @ 0x102CBC2B
 * Callers:
 *     _lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator() @ 0x101431AC (_lambda_aba55d14837ff1ea319e0474d3bec1f4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10132026 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QAEX_NW.c)
 *     ??1?$ScopeExitFn@V_lambda_55fff899ce47b5ad709ffb54cd94b85f_@@@details@wil@@QAE@XZ @ 0x10142DDA (--1-$ScopeExitFn@V_lambda_55fff899ce47b5ad709ffb54cd94b85f_@@@details@wil@@QAE@XZ.c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEXW4ChainLinkEventTypeInternal@12345@@Z @ 0x102CC53C (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 */

int __thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        int this,
        _DWORD **a2)
{
  RTL_SRWLOCK *v3; // esi
  void *v4; // eax
  int v5; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  int v9; // edx
  unsigned int v11; // [esp+0h] [ebp-24h]
  const char *v12; // [esp+4h] [ebp-20h]
  int v13; // [esp+8h] [ebp-1Ch]
  RTL_SRWLOCK *SRWLock; // [esp+18h] [ebp-Ch]
  int v15; // [esp+1Ch] [ebp-8h] BYREF
  int v16; // [esp+20h] [ebp-4h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v3 = (RTL_SRWLOCK *)(*(_DWORD *)(*(_DWORD *)(this + 8) + 4) + this + 8);
  AcquireSRWLockExclusive(v3);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
                 **a2,
                 a2,
                 &_GUID_602076f4_9793_429d_a999_f951052e28e9,
                 &v16);
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v16 + 36))(*(_DWORD *)(*(_DWORD *)v16 + 36), v16, this);
    if ( v5 < 0 )
      goto LABEL_20;
    SRWLock = (RTL_SRWLOCK *)(*(_DWORD *)(*(_DWORD *)(this + 8) + 4) + this + 8);
    AcquireSRWLockExclusive(SRWLock);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
      1u,
      v6,
      v6);
    v7 = *(_DWORD *)(this + 20);
    v8 = (*(_DWORD *)(this + 24) - v7) >> 2;
    if ( !v8 )
      goto LABEL_11;
    v15 = 0;
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**(_DWORD **)(v7 + 4 * v8 - 4) + 24))(
           *(_DWORD *)(**(_DWORD **)(v7 + 4 * v8 - 4) + 24),
           *(_DWORD *)(v7 + 4 * v8 - 4),
           &v15);
    if ( v5 < 0 )
    {
      v9 = 451;
      goto LABEL_14;
    }
    if ( v15 )
    {
LABEL_11:
      if ( !*(_DWORD *)(this + 32) )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)(this + 32), &v16);
        ++*(_DWORD *)(this + 36);
        *(_BYTE *)(this + 44) = 1;
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(0);
        v5 = 0;
        goto LABEL_19;
      }
      v9 = 460;
    }
    else
    {
      v9 = 452;
    }
    v5 = -2147024811;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (void *)v5,
      v11,
      v12,
      v13);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
LABEL_19:
    wil::details::ScopeExitFn<_lambda_55fff899ce47b5ad709ffb54cd94b85f_>::~ScopeExitFn<_lambda_55fff899ce47b5ad709ffb54cd94b85f_>(
      v11,
      (int)v12);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    422,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
    v4,
    v11,
    v12,
    v13);
LABEL_20:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v5;
}
