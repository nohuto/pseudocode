/*
 * XREFs of ??1SH_SSTRING@@QEAA@XZ @ 0x1800852B8
 * Callers:
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1 @ 0x1802325E6 (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::OpenModelDialog_::_1_::dtor$0 @ 0x180232664 (_SystemSettings--DataModel--CActivationStateSingleton--OpenModelDialog_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$1 @ 0x180232731 (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$2 @ 0x18023274A (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$2.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$0 @ 0x1802333C2 (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$0.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

void __fastcall SH_SSTRING::~SH_SSTRING(SH_SSTRING *this)
{
  __int64 v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v1 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    *(_QWORD *)this = 0LL;
  }
}
