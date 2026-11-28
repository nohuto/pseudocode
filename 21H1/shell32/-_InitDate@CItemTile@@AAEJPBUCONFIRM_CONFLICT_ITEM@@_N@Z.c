/*
 * XREFs of ?_InitDate@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x69BF955D
 * Callers:
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PAUtagPROPVARIANT@@PAPAG@Z @ 0x69BF9092 (-_GetItemPropertyValueAndText2@CItemTile@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@1W4PROPDESC_FO.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFA01F (-_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z.c)
 */

HRESULT __thiscall CItemTile::_InitDate(struct tagPROPVARIANT *this, const struct CONFIRM_CONFLICT_ITEM *a2, bool a3)
{
  HRESULT ItemPropertyValueAndText2; // esi
  unsigned __int16 v5; // ax
  PROPERTYKEY *v6; // ecx
  const unsigned __int16 *v8; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-14h]
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  ItemPropertyValueAndText2 = -2147023728;
  v5 = StrToID(L"tileDate");
  if ( DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5) )
  {
    v6 = (PROPERTYKEY *)&PKEY_Recycle_DateDeleted;
    if ( !a3 )
      v6 = (PROPERTYKEY *)&PKEY_DateModified;
    ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                  (CItemTile *)v6,
                                  a2->pShellItem,
                                  v6,
                                  &PKEY_Null,
                                  PDFF_PREFIXNAME,
                                  this + 10,
                                  (unsigned __int16 **)&pv);
    if ( ItemPropertyValueAndText2 >= 0 )
    {
      ItemPropertyValueAndText2 = _SetElement((struct DirectUI::Element *)pv, v8, v9);
      CoTaskMemFree(pv);
    }
  }
  return ItemPropertyValueAndText2;
}
