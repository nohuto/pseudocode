/*
 * XREFs of ??1ASSOC_ELEMENT@CAssocListBase@@QEAA@XZ @ 0x1802AE2D8
 * Callers:
 *     _CAssocListBase::Append_::_1_::dtor$0 @ 0x1802AE5FA (_CAssocListBase--Append_--_1_--dtor$0.c)
 *     _CAssocListBase::AppendAssocElement_::_1_::dtor$0 @ 0x1802AE735 (_CAssocListBase--AppendAssocElement_--_1_--dtor$0.c)
 *     _CAssocListBase::GetAssoc_::_1_::dtor$0 @ 0x1802AF363 (_CAssocListBase--GetAssoc_--_1_--dtor$0.c)
 *     _CAssocListBase::InsertAssocElementAtFront_::_1_::dtor$1 @ 0x1802AFB97 (_CAssocListBase--InsertAssocElementAtFront_--_1_--dtor$1.c)
 *     _CAssocListBase::InsertAtFront_::_1_::dtor$0 @ 0x1802AFC47 (_CAssocListBase--InsertAtFront_--_1_--dtor$0.c)
 *     _CAssocListBase::_EnsurePopulatedAndOrdered_::_1_::dtor$1 @ 0x1802B1D83 (_CAssocListBase--_EnsurePopulatedAndOrdered_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAssocListBase::ASSOC_ELEMENT::~ASSOC_ELEMENT(CAssocListBase::ASSOC_ELEMENT *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 1);
}
