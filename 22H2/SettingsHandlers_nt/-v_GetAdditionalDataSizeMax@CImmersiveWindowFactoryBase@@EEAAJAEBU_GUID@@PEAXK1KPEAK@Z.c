/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1801BDE70
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801BEA88 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
        CImmersiveWindowFactoryBase *this,
        const struct _GUID *a2,
        void *a3,
        __int64 a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // r14
  int v8; // esi
  unsigned int v9; // ebx
  signed int v10; // edi
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  int v14; // [rsp+40h] [rbp-18h] BYREF
  __int16 v15; // [rsp+44h] [rbp-14h]
  _BYTE v16[16]; // [rsp+48h] [rbp-10h] BYREF

  v7 = a7;
  *a7 = 0;
  v8 = -1;
  v9 = *((_BYTE *)this + 136) != 0 ? 28 : 24;
  if ( v9 < (*((_BYTE *)this + 136) != 0 ? 27 : 23) )
  {
    v9 = -1;
    v10 = -2147024362;
  }
  else
  {
    v10 = 0;
    if ( *((_BYTE *)this + 144) )
      v9 = *((_BYTE *)this + 136) != 0 ? 32 : 28;
  }
  v11 = `wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl & 4) == 0 )
  {
    a7 = *(unsigned int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl,
                             v16);
    v11 = (unsigned int)a7;
  }
  v14 = 0;
  BYTE4(a7) = 3;
  v15 = WORD2(a7);
  wil::details::ReportUsageToService(
    (__int64)&unk_1803517C8,
    0xC935C5u,
    (v11 >> 10) & 1,
    (v11 >> 11) & 1,
    (__int64)&v14,
    1u,
    3);
  if ( v10 >= 0 )
  {
    v12 = v9 + 4;
    if ( v9 + 4 >= v9 )
      v8 = v9 + 4;
    v10 = v12 < v9 ? 0x80070216 : 0;
    if ( v12 >= v9 )
      *v7 = v8;
  }
  return (unsigned int)v10;
}
