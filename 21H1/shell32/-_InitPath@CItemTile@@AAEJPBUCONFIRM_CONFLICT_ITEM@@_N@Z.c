/*
 * XREFs of ?_InitPath@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x69BF9C18
 * Callers:
 *     ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319 (-Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetItemPropertyValueAndText2@CItemTile@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@1W4PROPDESC_FORMAT_FLAGS@@PAUtagPROPVARIANT@@PAPAG@Z @ 0x69BF9092 (-_GetItemPropertyValueAndText2@CItemTile@@AAEJPAUIShellItem2@@ABU_tagpropertykey@@1W4PROPDESC_FO.c)
 *     ?_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z @ 0x69BFA01F (-_SetElement@@YGJPAVElement@DirectUI@@PBG1@Z.c)
 */

HRESULT __thiscall CItemTile::_InitPath(CItemTile *this, const struct CONFIRM_CONFLICT_ITEM *a2, bool a3)
{
  HRESULT ItemPropertyValueAndText2; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *pszLocationShort; // eax
  const PROPERTYKEY *v7; // edx
  CItemTile *v8; // ecx
  const unsigned __int16 *v10; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-34h]
  LPVOID pv; // [esp+10h] [ebp-28h] BYREF
  HLOCAL hMem; // [esp+14h] [ebp-24h] BYREF
  PROPVARIANT pvar; // [esp+18h] [ebp-20h] BYREF
  int v15; // [esp+34h] [ebp-4h]

  ItemPropertyValueAndText2 = -2147023728;
  v5 = StrToID(L"tilePath");
  if ( DirectUI::Element::FindDescendent(this, v5) )
  {
    if ( !a2->pszLocationShort
      || !a2->pszLocationFull
      || SHFormatResMessageArgAlloc((int)g_hinst, 17040, (LPWSTR)&hMem, (int)a2->pszLocationShort) < 0
      || (ItemPropertyValueAndText2 = _SetElement((struct DirectUI::Element *)hMem, v10, v11),
          LocalFree(hMem),
          ItemPropertyValueAndText2 < 0) )
    {
      pszLocationShort = (struct DirectUI::Element *)a2->pszLocationShort;
      if ( pszLocationShort )
        return _SetElement(pszLocationShort, v10, v11);
      pszLocationShort = (struct DirectUI::Element *)a2->pszLocationFull;
      if ( pszLocationShort )
      {
        return _SetElement(pszLocationShort, v10, v11);
      }
      else
      {
        v7 = (const PROPERTYKEY *)PKEY_Recycle_DeletedFrom;
        if ( a3 )
        {
          v8 = (CItemTile *)&PKEY_Null;
        }
        else
        {
          v7 = &PKEY_ItemPathDisplayNarrow;
          v8 = (CItemTile *)&PKEY_ItemPathDisplay;
        }
        memset(&pvar, 0, sizeof(pvar));
        v15 = 0;
        ItemPropertyValueAndText2 = CItemTile::_GetItemPropertyValueAndText2(
                                      v8,
                                      a2->pShellItem,
                                      v7,
                                      (const struct _tagpropertykey *)v8,
                                      PDFF_DEFAULT,
                                      &pvar,
                                      (unsigned __int16 **)&pv);
        if ( ItemPropertyValueAndText2 >= 0 )
        {
          ItemPropertyValueAndText2 = _SetElement((struct DirectUI::Element *)pv, v10, v11);
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
    }
  }
  return ItemPropertyValueAndText2;
}
