/*
 * XREFs of ?FindApplicationController@CInputDialExperienceManager@@UAEJPAUHWND__@@PA_NPAPAU2@@Z @ 0x1028EB00
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UAGJIJ@Z @ 0x100BCEA0 (-OnShellHookMessage@CInputDialExperienceManager@@UAGJIJ@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF29 (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68 (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014048A (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x10286D75 (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     _lambda_ee47c7fd556cef47574de6a98b07c14e_::operator() @ 0x1028DC17 (_lambda_ee47c7fd556cef47574de6a98b07c14e_--operator().c)
 */

void *__thiscall CInputDialExperienceManager::FindApplicationController(
        CInputDialExperienceManager *this,
        HWND a2,
        bool *a3,
        HWND *a4)
{
  void *v4; // esi
  int v6; // [esp+0h] [ebp-4Ch]
  struct wil::ThreadErrorContext *v7; // [esp+4h] [ebp-48h]
  const char *v8; // [esp+8h] [ebp-44h]
  const struct DiagnosticsInfo *v9; // [esp+Ch] [ebp-40h]
  struct DiagnosticsInfo v10; // [esp+14h] [ebp-38h] BYREF
  int v11; // [esp+1Ch] [ebp-30h]
  __int16 v12; // [esp+20h] [ebp-2Ch]
  HWND *v13[4]; // [esp+24h] [ebp-28h] BYREF
  _BYTE v14[20]; // [esp+34h] [ebp-18h] BYREF
  int v15; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v13[0] = &a2;
  v13[1] = (HWND *)&a3;
  v13[2] = (HWND *)&a4;
  v13[3] = (HWND *)((char *)this - 56);
  v11 = 0;
  v10.cost = retaddr;
  v10.flags = (ULONG)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v12 = 1764;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::GetImpl'::`2'::impl,
    1u,
    (int)this,
    v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
  v15 = 0;
  v4 = (void *)lambda_ee47c7fd556cef47574de6a98b07c14e_::operator()(v13);
  if ( (int)v4 < 0 )
    wil::details::ReportFeatureError((int)v14, (int)v4, (wil::details *)0xA60456, &v10, v7, (unsigned int)v8, v9);
  v15 = -1;
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v14);
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1813,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4,
    (unsigned int)v7,
    v8,
    (int)v9);
  return v4;
}
