/*
 * XREFs of ?v_MarshalAdditionalData@CImmersiveWindowFactoryBase@@EAEJPAUIStream@@ABU_GUID@@PAXK2K@Z @ 0x103D89B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152EDC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QA.c)
 */

HRESULT __thiscall CImmersiveWindowFactoryBase::v_MarshalAdditionalData(
        CImmersiveWindowFactoryBase *this,
        IStream *pstm,
        const struct _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  HRESULT v8; // esi
  int v9; // ecx
  char pv; // [esp+Fh] [ebp-1h] BYREF

  v8 = IStream_Write(pstm, (char *)this + 60, 0x10u);
  if ( v8 >= 0 )
  {
    v8 = IStream_Write(pstm, (char *)this + 76, 4u);
    if ( v8 >= 0 )
    {
      v8 = IStream_Write(pstm, (char *)this + 49, 1u);
      if ( v8 >= 0 )
      {
        pv = 0;
        v8 = IStream_Write(pstm, &pv, 1u);
        if ( v8 >= 0 )
        {
          v8 = IStream_Write(pstm, (char *)this + 84, 1u);
          if ( v8 >= 0 )
          {
            if ( *((_BYTE *)this + 84) )
              v8 = IStream_Write(pstm, (char *)this + 88, 4u);
            if ( v8 >= 0 )
            {
              v8 = IStream_Write(pstm, (char *)this + 92, 1u);
              if ( v8 >= 0 )
              {
                if ( *((_BYTE *)this + 92) )
                  v8 = IStream_Write(pstm, (char *)this + 96, 4u);
              }
            }
          }
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_LIACoreNavigationClient>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl,
          1u,
          v9,
          v9);
        if ( v8 >= 0 )
          return IStream_Write(pstm, (char *)this + 56, 4u);
      }
    }
  }
  return v8;
}
