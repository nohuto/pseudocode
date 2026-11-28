/*
 * XREFs of ?SetTileViewProperties@CDefView@@UAGJPBU_ITEMID_CHILD@@PBG@Z @ 0x69A459A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetTileViewProperties@CDefView@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PBG@Z @ 0x69A5189F (-_SetTileViewProperties@CDefView@@AAEJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PBG@Z.c)
 */

int __stdcall CDefView::SetTileViewProperties(CDefView *this, const struct _ITEMID_CHILD *a2, unsigned __int16 *a3)
{
  return CDefView::_SetTileViewProperties((CDefView *)((char *)this - 4), a2, &PKEY_PropList_TileInfo, a3);
}
