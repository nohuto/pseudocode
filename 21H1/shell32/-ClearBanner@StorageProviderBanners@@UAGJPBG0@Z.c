/*
 * XREFs of ?ClearBanner@StorageProviderBanners@@UAGJPBG0@Z @ 0x69D06410
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_c2e87b265a3e714d1f03bcf50418b0d2_@@QBEJXZ @ 0x699A5A73 (--R_lambda_c2e87b265a3e714d1f03bcf50418b0d2_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A5DE6 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QAEX_NW4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__thiscall StorageProviderBanners::ClearBanner(
        void *ecx0,
        StorageProviderBanners *this,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  void *v4; // esi
  struct wil::ThreadErrorContext *v6; // [esp+0h] [ebp-40h]
  unsigned int v7; // [esp+4h] [ebp-3Ch]
  const struct DiagnosticsInfo *v8; // [esp+8h] [ebp-38h]
  struct DiagnosticsInfo v9; // [esp+10h] [ebp-30h] BYREF
  const char *v10; // [esp+18h] [ebp-28h]
  __int16 v11; // [esp+1Ch] [ebp-24h]
  _BYTE v12[12]; // [esp+20h] [ebp-20h] BYREF
  LPCWSTR *v13[5]; // [esp+2Ch] [ebp-14h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  v13[0] = &a3;
  v13[1] = &a4;
  v9.cost = retaddr;
  v9.flags = (ULONG)"shell\\shell32\\banners\\storageproviderbanners.cpp";
  v10 = "Remove";
  v11 = 45;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    1u,
    (int)ecx0,
    (int)ecx0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
  v13[4] = 0;
  v4 = _lambda_c2e87b265a3e714d1f03bcf50418b0d2_::operator()(v13);
  if ( (int)v4 < 0 )
    wil::details::ReportFeatureError((int)v12, (int)v4, (wil::details *)0xCADC20, &v9, v6, v7, v8);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v12);
  return v4;
}
