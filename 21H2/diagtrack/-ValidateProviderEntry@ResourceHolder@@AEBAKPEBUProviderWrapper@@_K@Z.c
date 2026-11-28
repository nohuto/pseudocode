/*
 * XREFs of ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x1800FA7D4
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1800FA4D4 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ??$ValidateRecord@UResourceIndex@@@ResourceHolder@@QEBA_NPEBXK@Z @ 0x180135BA8 (--$ValidateRecord@UResourceIndex@@@ResourceHolder@@QEBA_NPEBXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1888983352@@@details@wil@@QEAA_NXZ @ 0x1802B258C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1888983352@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall ResourceHolder::ValidateProviderEntry(
        ResourceHolder *this,
        const struct ProviderWrapper *a2,
        unsigned __int64 a3)
{
  char *v5; // rdx
  __int64 v6; // r8
  const struct ProviderWrapper *v7; // rdx

  if ( *(_DWORD *)a2 == 1414939991
    && (v5 = (char *)a2 + *((unsigned int *)a2 + 1), v5 >= (char *)a2)
    && (unsigned __int64)v5 <= a3
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1888983352>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1888983352>::GetImpl'::`2'::impl)
      ? (const struct ProviderWrapper *)(v7 = a2, v6 = *(unsigned int *)(*((_QWORD *)this + 2) + 12LL))
      : (v6 = *((unsigned int *)a2 + 3), v7 = (const struct ProviderWrapper *)((char *)a2 + 16)),
        (unsigned __int8)ResourceHolder::ValidateRecord<ResourceIndex>(this, v7, v6)) )
  {
    return 0LL;
  }
  else
  {
    return 13LL;
  }
}
