/*
 * XREFs of ??1CMRUEnumHandlers@@QEAA@XZ @ 0x1802462A8
 * Callers:
 *     _CAssocProgidElement::_GetUserChoice_::_1_::dtor$0 @ 0x1801613C2 (_CAssocProgidElement--_GetUserChoice_--_1_--dtor$0.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$5 @ 0x180161490 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$5.c)
 * Callees:
 *     FreeMRUList @ 0x1800A7A58 (FreeMRUList.c)
 */

void __fastcall CMRUEnumHandlers::~CMRUEnumHandlers(CMRUEnumHandlers *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    FreeMRUList(v1);
}
