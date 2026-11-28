/*
 * XREFs of ?SetBanner@StorageProviderBanners@@UAGJPBG00@Z @ 0x69D065A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_d7a8cae0b441089e9a4e16a406e2e507_@@QBEJXZ @ 0x699A5B67 (--R_lambda_d7a8cae0b441089e9a4e16a406e2e507_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A5DE6 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QAEX_NW4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

int __thiscall StorageProviderBanners::SetBanner(
        void *ecx0,
        StorageProviderBanners *this,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int v5; // esi
  struct wil::ThreadErrorContext *v7; // [esp+0h] [ebp-44h]
  unsigned int v8; // [esp+4h] [ebp-40h]
  const struct DiagnosticsInfo *v9; // [esp+8h] [ebp-3Ch]
  struct DiagnosticsInfo v10; // [esp+10h] [ebp-34h] BYREF
  const char *v11; // [esp+18h] [ebp-2Ch]
  __int16 v12; // [esp+1Ch] [ebp-28h]
  _BYTE v13[12]; // [esp+20h] [ebp-24h] BYREF
  _DWORD *v14[6]; // [esp+2Ch] [ebp-18h] BYREF
  int retaddr; // [esp+48h] [ebp+4h]

  v14[0] = &a3;
  v14[1] = &a4;
  v14[2] = &a5;
  v10.cost = retaddr;
  v10.flags = (ULONG)"shell\\shell32\\banners\\storageproviderbanners.cpp";
  v11 = "AddOrReplace";
  v12 = 30;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    1u,
    (int)ecx0,
    (int)ecx0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
  v14[5] = 0;
  v5 = _lambda_d7a8cae0b441089e9a4e16a406e2e507_::operator()(v14);
  if ( v5 < 0 )
    wil::details::ReportFeatureError((int)v13, v5, (wil::details *)0xCADC20, &v10, v7, v8, v9);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v13);
  return v5;
}
