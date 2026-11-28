/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EAEJABU_GUID@@PAXK1KPAK@Z @ 0x103D8830
 * Callers:
 *     <none>
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10152EDC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QA.c)
 */

int __thiscall CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
        CImmersiveWindowFactoryBase *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  signed int v8; // esi
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-10h]
  unsigned int v12; // [esp+0h] [ebp-10h]
  unsigned int v13; // [esp+0h] [ebp-10h]
  unsigned int v14; // [esp+0h] [ebp-10h]
  unsigned int *v15; // [esp+4h] [ebp-Ch]
  unsigned int *v16; // [esp+4h] [ebp-Ch]
  unsigned int *v17; // [esp+4h] [ebp-Ch]
  unsigned int *v18; // [esp+4h] [ebp-Ch]
  unsigned int v19; // [esp+Ch] [ebp-4h] BYREF

  *a7 = 0;
  v19 = 16;
  v8 = SizeTAdd(4, 0x10u, (int *)&v19, v11, v15);
  if ( v8 >= 0 )
  {
    v8 = SizeTAdd(1, v19, (int *)&v19, v12, v16);
    if ( v8 >= 0 )
    {
      v8 = SizeTAdd(1, v19, (int *)&v19, v13, v17);
      if ( v8 >= 0 )
      {
        v8 = SizeTAdd(1, v19, (int *)&v19, v14, v18);
        if ( v8 >= 0 )
        {
          if ( *((_BYTE *)this + 84) )
            v8 = SizeTAdd(4, v19, (int *)&v19, v14, v18);
          if ( v8 >= 0 )
          {
            v8 = SizeTAdd(1, v19, (int *)&v19, v14, v18);
            if ( v8 >= 0 )
            {
              if ( *((_BYTE *)this + 92) )
                v8 = SizeTAdd(4, v19, (int *)&v19, v14, v18);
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
      {
        v8 = SizeTAdd(4, v19, (int *)&v19, v14, v18);
        if ( v8 >= 0 )
          *a7 = v19;
      }
    }
  }
  return v8;
}
