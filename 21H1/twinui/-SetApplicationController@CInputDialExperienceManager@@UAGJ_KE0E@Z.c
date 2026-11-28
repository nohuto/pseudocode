/*
 * XREFs of ?SetApplicationController@CInputDialExperienceManager@@UAGJ_KE0E@Z @ 0x102917C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF29 (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF68 (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_1a4e589bad2351af78741a1971a5c137_::operator() @ 0x1013FDEE (_lambda_1a4e589bad2351af78741a1971a5c137_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014048A (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x10286D75 (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__stdcall CInputDialExperienceManager::SetApplicationController(
        CInputDialExperienceManager *this,
        unsigned __int64 a2,
        unsigned __int8 a3,
        unsigned __int64 a4,
        unsigned __int8 a5)
{
  void *v5; // esi
  int v7; // [esp-8h] [ebp-54h]
  int v8; // [esp-4h] [ebp-50h]
  struct wil::ThreadErrorContext *v9; // [esp+0h] [ebp-4Ch]
  const char *v10; // [esp+4h] [ebp-48h]
  const struct DiagnosticsInfo *v11; // [esp+8h] [ebp-44h]
  _DWORD v12[5]; // [esp+10h] [ebp-3Ch] BYREF
  struct DiagnosticsInfo v13; // [esp+24h] [ebp-28h] BYREF
  int v14; // [esp+2Ch] [ebp-20h]
  __int16 v15; // [esp+30h] [ebp-1Ch]
  _BYTE v16[20]; // [esp+34h] [ebp-18h] BYREF
  int v17; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v8 = a5;
  v7 = HIDWORD(a4);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    249,
    "SetApplicationController: menuWindow=0x%08x, enabledState=%d, inputSink=0x%08x, controllerIsNotNull=%d",
    (_DWORD)a2,
    HIDWORD(a2),
    a3,
    (_DWORD)a4);
  v12[0] = &a2;
  v12[1] = &a3;
  v12[2] = &a5;
  v12[3] = this;
  v12[4] = &a4;
  v14 = 0;
  v13.cost = retaddr;
  v13.flags = (ULONG)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v15 = 507;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
  v17 = 0;
  v5 = (void *)lambda_1a4e589bad2351af78741a1971a5c137_::operator()(v12);
  if ( (int)v5 < 0 )
    wil::details::ReportFeatureError((int)v16, (int)v5, (wil::details *)0xA60456, &v13, v9, (unsigned int)v10, v11);
  v17 = -1;
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v16);
  if ( (int)v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    527,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v5,
    (unsigned int)v9,
    v10,
    (int)v11);
  return v5;
}
