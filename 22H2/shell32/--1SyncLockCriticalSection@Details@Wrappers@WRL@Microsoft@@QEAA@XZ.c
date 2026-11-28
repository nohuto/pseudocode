/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18034C6E4
 * Callers:
 *     _CPinnedPeopleList::AddPin_::_1_::dtor$0 @ 0x18034C992 (_CPinnedPeopleList--AddPin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::AddPinAtIndex_::_1_::dtor$0 @ 0x18034CBE0 (_CPinnedPeopleList--AddPinAtIndex_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::GetAt_::_1_::dtor$0 @ 0x18034CED2 (_CPinnedPeopleList--GetAt_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::GetPinCount_::_1_::dtor$0 @ 0x18034D145 (_CPinnedPeopleList--GetPinCount_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::IsPinned_::_1_::dtor$0 @ 0x18034D2D6 (_CPinnedPeopleList--IsPinned_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::MovePin_::_1_::dtor$0 @ 0x18034D4BA (_CPinnedPeopleList--MovePin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::RemovePin_::_1_::dtor$0 @ 0x18034DB3C (_CPinnedPeopleList--RemovePin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::RuntimeClassInitialize_::_1_::dtor$1 @ 0x18034DCD7 (_CPinnedPeopleList--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x18037A3EF (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}
