/*
 * XREFs of ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x18026AF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007E7F8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802603C8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_ed63dfecb9e7e812642d64ea57687f9e_::operator() @ 0x180264C38 (_lambda_ed63dfecb9e7e812642d64ea57687f9e_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180268594 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@detail.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::SuppressMenu(
        CInputDialExperienceManager *this,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v5; // r8
  int v6; // eax
  int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp-11h] BYREF
  int v10; // [rsp+5Ch] [rbp-5h]
  __int64 *v11[4]; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v12[2]; // [rsp+80h] [rbp+1Fh] BYREF
  const char *v13; // [rsp+88h] [rbp+27h]
  __int64 v14; // [rsp+90h] [rbp+2Fh]
  __int16 v15; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v17; // [rsp+D0h] [rbp+6Fh] BYREF
  unsigned __int8 v18; // [rsp+D8h] [rbp+77h] BYREF
  __int64 v19; // [rsp+E0h] [rbp+7Fh] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1C3u,
    "SuppressMenu: menuWindow=0x%08x, isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    a3,
    a4);
  v11[0] = &v17;
  v11[1] = (__int64 *)&v18;
  v11[2] = (__int64 *)this;
  v11[3] = &v19;
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v14 = 0LL;
  v15 = 453;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl,
    1u,
    v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v9);
  v6 = lambda_ed63dfecb9e7e812642d64ea57687f9e_::operator()(v11);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (wil::ThreadErrorContext *)&v9,
      (struct wil::ThreadErrorContext *)0x7AD39B,
      (__int64)v12);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1DB,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
