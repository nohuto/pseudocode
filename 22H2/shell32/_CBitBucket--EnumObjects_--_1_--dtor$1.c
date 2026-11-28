/*
 * XREFs of _CBitBucket::EnumObjects_::_1_::dtor$1 @ 0x18034149A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CBitBucket::EnumObjects_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::~CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>((struct _DPA **)(*(_QWORD *)(a2 + 72) + 24LL));
}
