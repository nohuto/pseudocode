/*
 * XREFs of ?GetBanner@StorageProviderBanners@@UAGJPBG0PAPAG@Z @ 0x69D064F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_5ccc6f61a35bd8fc663d8210d13cf5e6_@@QBEJXZ @ 0x699A59A6 (--R_lambda_5ccc6f61a35bd8fc663d8210d13cf5e6_@@QBEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A5DE6 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QAEX_NW4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__thiscall StorageProviderBanners::GetBanner(
        void *ecx0,
        StorageProviderBanners *this,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  void *v5; // esi
  struct wil::ThreadErrorContext *v7; // [esp+0h] [ebp-4Ch]
  unsigned int v8; // [esp+4h] [ebp-48h]
  const struct DiagnosticsInfo *v9; // [esp+8h] [ebp-44h]
  _BYTE v10[12]; // [esp+10h] [ebp-3Ch] BYREF
  struct DiagnosticsInfo v11; // [esp+1Ch] [ebp-30h] BYREF
  const char *v12; // [esp+24h] [ebp-28h]
  __int16 v13; // [esp+28h] [ebp-24h]
  int **v14[3]; // [esp+2Ch] [ebp-20h] BYREF
  _DWORD v15[5]; // [esp+38h] [ebp-14h] BYREF
  int retaddr; // [esp+50h] [ebp+4h]

  v15[0] = a5;
  *a5 = 0;
  v14[0] = (int **)v15;
  v14[1] = (int **)&a3;
  v14[2] = (int **)&a4;
  v11.cost = retaddr;
  v11.flags = (ULONG)"shell\\shell32\\banners\\storageproviderbanners.cpp";
  v12 = "GetCurrentBanner";
  v13 = 72;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    1u,
    (int)ecx0,
    (int)ecx0);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  v15[4] = 0;
  v5 = _lambda_5ccc6f61a35bd8fc663d8210d13cf5e6_::operator()(v14);
  if ( (int)v5 < 0 )
    wil::details::ReportFeatureError((int)v10, (int)v5, (wil::details *)0xCADC20, &v11, v7, v8, v9);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v10);
  return v5;
}
