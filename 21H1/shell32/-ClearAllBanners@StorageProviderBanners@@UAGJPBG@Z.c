/*
 * XREFs of ?ClearAllBanners@StorageProviderBanners@@UAGJPBG@Z @ 0x69D06390
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_0ca33aaf5aefc92f946860875f234693_@@QBEJXZ @ 0x699A5903 (--R_lambda_0ca33aaf5aefc92f946860875f234693_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A5DE6 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QAEX_NW4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__thiscall StorageProviderBanners::ClearAllBanners(
        void *ecx0,
        StorageProviderBanners *this,
        const unsigned __int16 *a3)
{
  void *v3; // esi
  struct wil::ThreadErrorContext *v5; // [esp+0h] [ebp-3Ch]
  unsigned int v6; // [esp+4h] [ebp-38h]
  const struct DiagnosticsInfo *v7; // [esp+8h] [ebp-34h]
  struct DiagnosticsInfo v8; // [esp+10h] [ebp-2Ch] BYREF
  const char *v9; // [esp+18h] [ebp-24h]
  __int16 v10; // [esp+1Ch] [ebp-20h]
  _BYTE v11[12]; // [esp+20h] [ebp-1Ch] BYREF
  LPCWSTR *v12[4]; // [esp+2Ch] [ebp-10h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  v12[0] = &a3;
  v8.cost = retaddr;
  v8.flags = (ULONG)"shell\\shell32\\banners\\storageproviderbanners.cpp";
  v9 = "Clear";
  v10 = 59;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    1u,
    (int)ecx0,
    (int)ecx0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
  v12[3] = 0;
  v3 = _lambda_0ca33aaf5aefc92f946860875f234693_::operator()(v12);
  if ( (int)v3 < 0 )
    wil::details::ReportFeatureError((int)v11, (int)v3, (wil::details *)0xCADC20, &v8, v5, v6, v7);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v11);
  return v3;
}
