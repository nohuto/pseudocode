/*
 * XREFs of _CDefView::CDefView_::_1_::dtor$5 @ 0x18015F802
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::CDefView_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>::~CDPARelease<IItem,CTContainer_PolicyRelease<IItem>>(*(_QWORD *)(a2 + 64) + 1328LL);
}
