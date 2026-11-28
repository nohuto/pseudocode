/*
 * XREFs of ?_InitName@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF9B76
 * Callers:
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PAUtagPROPVARIANT@@PAPAG@Z @ 0x69BF9092 (-_GetItemPropertyValueAndText2@CItemTile@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@1W4PROPDESC_FO.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFA01F (-_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z.c)
 */

HRESULT __thiscall CItemTile::_InitName(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2)
{
  HRESULT ItemPropertyValueAndText2; // edi
  unsigned __int16 v4; // ax
  CItemTile *v5; // ecx
  const unsigned __int16 *v7; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-30h]
  LPVOID pv; // [esp+10h] [ebp-24h] BYREF
  PROPVARIANT pvar; // [esp+14h] [ebp-20h] BYREF
  int v11; // [esp+30h] [ebp-4h]

  ItemPropertyValueAndText2 = -2147023728;
  v4 = StrToID(L"tileName");
  if ( DirectUI::Element::FindDescendent(this, v4) )
  {
    if ( a2->pszOriginalName )
    {
      return _SetElement((struct DirectUI::Element *)a2->pszOriginalName, v7, v8);
    }
    else
    {
      memset(&pvar, 0, sizeof(pvar));
      v11 = 0;
      ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                    v5,
                                    a2->pShellItem,
                                    &PKEY_ItemNameDisplay,
                                    &PKEY_Null,
                                    PDFF_DEFAULT,
                                    &pvar,
                                    (unsigned __int16 **)&pv);
      if ( ItemPropertyValueAndText2 >= 0 )
      {
        ItemPropertyValueAndText2 = _SetElement((struct DirectUI::Element *)pv, v7, v8);
        CoTaskMemFree(pv);
      }
      PropVariantClear(&pvar);
    }
  }
  return ItemPropertyValueAndText2;
}
