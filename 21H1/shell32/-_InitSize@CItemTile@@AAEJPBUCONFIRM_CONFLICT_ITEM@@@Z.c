/*
 * XREFs of ?_InitSize@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF9E13
 * Callers:
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PAUtagPROPVARIANT@@PAPAG@Z @ 0x69BF9092 (-_GetItemPropertyValueAndText2@CItemTile@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@1W4PROPDESC_FO.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFA01F (-_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z.c)
 */

HRESULT __thiscall CItemTile::_InitSize(struct tagPROPVARIANT *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  HRESULT ItemPropertyValueAndText2; // esi
  unsigned __int16 v4; // ax
  CItemTile *v5; // ecx
  const unsigned __int16 *v7; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-14h]
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  ItemPropertyValueAndText2 = -2147023728;
  v4 = StrToID(L"tileSize");
  if ( DirectUI::Element::FindDescendent((DirectUI::Element *)this, v4) )
  {
    ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                  v5,
                                  a2->pShellItem,
                                  &PKEY_Size,
                                  &PKEY_Null,
                                  PDFF_PREFIXNAME,
                                  this + 9,
                                  (unsigned __int16 **)&pv);
    if ( ItemPropertyValueAndText2 >= 0 )
    {
      ItemPropertyValueAndText2 = _SetElement((struct DirectUI::Element *)pv, v7, v8);
      CoTaskMemFree(pv);
    }
  }
  return ItemPropertyValueAndText2;
}
