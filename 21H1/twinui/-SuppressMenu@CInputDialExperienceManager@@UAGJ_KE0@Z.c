/*
 * XREFs of ?SuppressMenu@CInputDialExperienceManager@@UAGJ_KE0@Z @ 0x10292920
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
 *     _lambda_280099c53a831c2ac0c813630c7d4e20_::operator() @ 0x1013FE6A (_lambda_280099c53a831c2ac0c813630c7d4e20_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10140418 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@detail.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x10286D75 (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__stdcall CInputDialExperienceManager::SuppressMenu(
        CInputDialExperienceManager *this,
        unsigned __int64 a2,
        unsigned __int8 a3,
        unsigned __int64 a4)
{
  void *v4; // esi
  unsigned __int64 v6; // [esp-8h] [ebp-50h]
  struct wil::ThreadErrorContext *v7; // [esp+0h] [ebp-48h]
  const char *v8; // [esp+4h] [ebp-44h]
  const struct DiagnosticsInfo *v9; // [esp+8h] [ebp-40h]
  struct DiagnosticsInfo v10; // [esp+10h] [ebp-38h] BYREF
  int v11; // [esp+18h] [ebp-30h]
  __int16 v12; // [esp+1Ch] [ebp-2Ch]
  _DWORD *v13[4]; // [esp+20h] [ebp-28h] BYREF
  _BYTE v14[20]; // [esp+30h] [ebp-18h] BYREF
  int v15; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v6 = a4;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    195,
    "SuppressMenu: menuWindow=0x%08x, isMenuSuppressed=%d, inputSink=0x%08x",
    (_DWORD)a2,
    HIDWORD(a2),
    a3);
  v13[0] = &a2;
  v13[1] = &a3;
  v13[2] = this;
  v13[3] = &a4;
  v11 = 0;
  v10.cost = retaddr;
  v10.flags = (ULONG)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v12 = 453;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl,
    1u,
    v6,
    SHIDWORD(v6));
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14);
  v15 = 0;
  v4 = lambda_280099c53a831c2ac0c813630c7d4e20_::operator()(v13);
  if ( (int)v4 < 0 )
    wil::details::ReportFeatureError((int)v14, (int)v4, (wil::details *)0x7AD39B, &v10, v7, (unsigned int)v8, v9);
  v15 = -1;
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v14);
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    475,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4,
    (unsigned int)v7,
    v8,
    (int)v9);
  return v4;
}
