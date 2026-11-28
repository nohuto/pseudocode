/*
 * XREFs of ??1WorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800AEF1C
 * Callers:
 *     ??1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013C240 (--1EscalationWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F99A0 (--_GWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$1 @ 0x1802BA57C (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AF0B4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::WorkItem::~WorkItem(Microsoft::Diagnostics::WorkItem *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::WorkItem::`vftable';
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((char *)this + 40);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)this + 16);
}
