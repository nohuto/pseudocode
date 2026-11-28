/*
 * XREFs of ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180037068
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x180035B88 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036C10 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180036EB8 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005FA70 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x180060B70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     _lambda_2d90c9f1868d00bfcd7547ca967ab88b_::operator() @ 0x180132554 (_lambda_2d90c9f1868d00bfcd7547ca967ab88b_--operator().c)
 *     __lambda_2d90c9f1868d00bfcd7547ca967ab88b_::operator()_::_1_::dtor$0 @ 0x1801325E3 (__lambda_2d90c9f1868d00bfcd7547ca967ab88b_--operator()_--_1_--dtor$0.c)
 *     _lambda_b0b6d2c4e191244fb1468e2cb21b1709_::operator() @ 0x180132FB4 (_lambda_b0b6d2c4e191244fb1468e2cb21b1709_--operator().c)
 *     __lambda_b0b6d2c4e191244fb1468e2cb21b1709_::operator()_::_1_::dtor$0 @ 0x180133043 (__lambda_b0b6d2c4e191244fb1468e2cb21b1709_--operator()_--_1_--dtor$0.c)
 *     _lambda_ca18fd5249823b19e4e46e1061807ea9_::operator() @ 0x1801330BC (_lambda_ca18fd5249823b19e4e46e1061807ea9_--operator().c)
 *     __lambda_ca18fd5249823b19e4e46e1061807ea9_::operator()_::_1_::dtor$0 @ 0x18013319A (__lambda_ca18fd5249823b19e4e46e1061807ea9_--operator()_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateWorkAreaGrid_::_1_::dtor$0 @ 0x18015F278 (_IconLayoutEngine--UpdateWorkAreaGrid_--_1_--dtor$0.c)
 *     _IconLayoutEngine::UpdateIconGridSize_::_1_::dtor$0 @ 0x18015F28A (_IconLayoutEngine--UpdateIconGridSize_--_1_--dtor$0.c)
 *     _IconLayoutEngine::RefreshDataModel_::_1_::dtor$0 @ 0x180160282 (_IconLayoutEngine--RefreshDataModel_--_1_--dtor$0.c)
 *     _CListViewHost::SetWorkAreasWithDPI_::_1_::dtor$4 @ 0x1801602EE (_CListViewHost--SetWorkAreasWithDPI_--_1_--dtor$4.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x18044C028 (--1IconLayoutEngine@@QEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800370D4 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180037324 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x180037670 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800C4920 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800D027C (-reset@-$shared_object@V-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801E8F74 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::details::shared_object<wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopIconLayoutLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::details::shared_buffer::reset((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)((char *)this + 280));
  wil::details::StoredCallContextInfo::ClearMessage((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)((char *)this + 96));
  if ( *((_DWORD *)this + 14) == 1 )
  {
    *((_DWORD *)this + 14) = 2;
    v3 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
           v2,
           _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD *)(v3 + 8), (char *)this + 64);
  }
  *((_DWORD *)this + 14) = 3;
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)((char *)this + 8));
}
