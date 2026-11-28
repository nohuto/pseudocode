/*
 * XREFs of ??1CUserChoiceForFileAssociation@@QEAA@XZ @ 0x18024633C
 * Callers:
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$1 @ 0x180160438 (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$1.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$3 @ 0x18016045C (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$3.c)
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$1 @ 0x1801604C8 (_CAssocProgidElement--_MapProgIdToUserDefault_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CUserChoiceForFileAssociation::~CUserChoiceForFileAssociation(CUserChoiceForFileAssociation *this)
{
  CUserChoice::~CUserChoice(this);
}
