/*
 * XREFs of ??1CAutoDestItemsList@@QEAA@XZ @ 0x18043ACF8
 * Callers:
 *     _CCopyMoveToEnumeration::CCopyMoveToEnumeration_::_1_::dtor$0 @ 0x1804DFAB7 (_CCopyMoveToEnumeration--CCopyMoveToEnumeration_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoDestItemsList::~CAutoDestItemsList(CAutoDestItemsList *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 2);
}
