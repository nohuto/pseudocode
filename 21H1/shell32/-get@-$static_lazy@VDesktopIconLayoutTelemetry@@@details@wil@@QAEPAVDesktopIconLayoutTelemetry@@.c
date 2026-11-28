/*
 * XREFs of ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x69950103
 * Callers:
 *     ??$LogPersistedDesktop@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@@Z @ 0x699500C0 (--$LogPersistedDesktop@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopData.c)
 *     ?Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ @ 0x699500F4 (-Instance@DesktopIconLayoutTelemetry@@KGPAV1@XZ.c)
 *     ??$LogPossibleDesktopMatch@AAUDesktopDataForTracelog@@AAU1@PBGPBGAB_NAB_N@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@0$$QAPBG1AB_N2@Z @ 0x6997A431 (--$LogPossibleDesktopMatch@AAUDesktopDataForTracelog@@AAU1@PBGPBGAB_NAB_N@DesktopIconLayoutTelem.c)
 *     ??$NewDesktopCreated@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataForTracelog@@@Z @ 0x6997AC19 (--$NewDesktopCreated@AAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGXAAUDesktopDataFo.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z @ 0x69D0CE7E (-IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z.c)
 *     ??$DataModelValidationFailure@PAG@DesktopIconLayoutTelemetry@@SGX$$QAPAG@Z @ 0x69D0D4F5 (--$DataModelValidationFailure@PAG@DesktopIconLayoutTelemetry@@SGX$$QAPAG@Z.c)
 *     ??$DumpDataModelOnError@ABUFailureInfo@wil@@PAG@DesktopIconLayoutTelemetry@@SGXABUFailureInfo@wil@@$$QAPAG@Z @ 0x69D0D52A (--$DumpDataModelOnError@ABUFailureInfo@wil@@PAG@DesktopIconLayoutTelemetry@@SGXABUFailureInfo@wi.c)
 *     ??$DesktopMatchFound@PAGAAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGX$$QAPAGAAUDesktopDataForTracelog@@@Z @ 0x69D0D916 (--$DesktopMatchFound@PAGAAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SGX$$QAPAGAAUDes.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAE@XZ @ 0x69952B62 (--1Completer@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v2[0] = &`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper;
    Context = &dword_69D45CB8;
    dword_69D45CB8 = (int)&DesktopPersonalizationTelemetry::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::Completer::~Completer(v2);
  }
  return Context;
}
