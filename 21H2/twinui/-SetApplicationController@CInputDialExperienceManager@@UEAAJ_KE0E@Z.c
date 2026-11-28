/*
 * XREFs of ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x18026B520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007EC18 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180262318 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_663c3c43616252fc2d23a0c25e2f0c1d_::operator() @ 0x180266AE0 (_lambda_663c3c43616252fc2d23a0c25e2f0c1d_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026A578 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerProcessWide@@@details@wil.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CInputDialExperienceManager::SetApplicationController(
        CInputDialExperienceManager *this,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        ...)
{
  __int64 v5; // r8
  int v6; // eax
  int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp-19h] BYREF
  int v10; // [rsp+5Ch] [rbp-Dh]
  unsigned int v11[2]; // [rsp+60h] [rbp-9h] BYREF
  const char *v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+70h] [rbp+7h]
  __int16 v14; // [rsp+78h] [rbp+Fh]
  __int64 *v15[7]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  __int64 v17; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 v18; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+7Fh]
  va_list va1; // [rsp+F0h] [rbp+87h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v20 = va_arg(va1, _QWORD);
  v19 = a4;
  v18 = a3;
  v17 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1F9u,
    "SetApplicationController: menuWindow=0x%08x, enabledState=%d, inputSink=0x%08x, controllerIsNotNull=%d",
    a2,
    a3,
    a4,
    (unsigned __int8)v20);
  v15[0] = &v17;
  v15[1] = (__int64 *)&v18;
  va_copy((va_list)&v15[2], va);
  v15[3] = (__int64 *)this;
  v15[4] = &v19;
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp";
  v13 = 0LL;
  v14 = 507;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerProcessWide>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RadialControllerProcessWide>::GetImpl'::`2'::impl,
    1u,
    v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&v9);
  v6 = lambda_663c3c43616252fc2d23a0c25e2f0c1d_::operator()(v15);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (wil::ThreadErrorContext *)&v9,
      (struct wil::ThreadErrorContext *)0xA60456,
      (__int64)v11);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x20F,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
