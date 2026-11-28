/*
 * XREFs of ??1CAssocElement@@MEAA@XZ @ 0x180246208
 * Callers:
 *     _CAssocShellVerbElement::CAssocShellVerbElement_::_1_::dtor$0 @ 0x18016172F (_CAssocShellVerbElement--CAssocShellVerbElement_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CAssocElement::~CAssocElement(CAssocElement *this)
{
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
}
