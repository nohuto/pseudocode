/*
 * XREFs of ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180458EA0
 * Callers:
 *     ??_ECFilterDispatchEvent@@UEAAPEAXI@Z @ 0x180459100 (--_ECFilterDispatchEvent@@UEAAPEAXI@Z.c)
 *     ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1804596F0 (-OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 *     _CFilterEventSink::OnFiltersCreated_::_1_::dtor$0 @ 0x1804597C4 (_CFilterEventSink--OnFiltersCreated_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFilterDispatchEvent::~CFilterDispatchEvent(CFilterDispatchEvent *this)
{
  *(_QWORD *)this = &CFilterDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
}
