/*
 * XREFs of ?GetDetailsEx@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804CBC70
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180056B88 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800EE9C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804CD5C0 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeGroupUserFolder::GetDetailsEx(
        CHomeGroupUserFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v5; // rdx
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r9
  const struct _tagpropertykey *v12; // r10
  const struct _ITEMIDLIST_RELATIVE *v13; // r11
  HRESULT PropertyForItem; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( (unsigned int)operator==((__int64)&PKEY_NamespaceCLSID, (__int64)a3) )
    return (unsigned int)InitVariantFromBuffer(&CLSID_PublishedItemsFolder, 0x10u, a4);
  if ( (unsigned int)operator==((__int64)&PKEY_ItemTypeText, v5) )
  {
    LoadStringW(g_hinst, 0xC601u, Buffer, 260);
    v8 = Buffer;
    return (unsigned int)InitVariantFromString(v8, a4);
  }
  if ( (unsigned int)operator==((__int64)&PKEY_PropList_TileInfo, v7) )
  {
    v8 = L"System.ItemTypeText";
    return (unsigned int)InitVariantFromString(v8, a4);
  }
  if ( (unsigned int)operator==((__int64)&PKEY_PropList_PreviewDetails, v9)
    || (unsigned int)operator==((__int64)&PKEY_PropList_InfoTip, v10) )
  {
    v8 = (WCHAR *)L"prop:System.ItemTypeText";
    return (unsigned int)InitVariantFromString(v8, a4);
  }
  pPropVar.vt = 0;
  PropertyForItem = CHomeGroupUserFolder::_GetPropertyForItem((CHomeGroupUserFolder *)(v11 - 24), v13, v12, &pPropVar);
  if ( PropertyForItem >= 0 )
    PropertyForItem = PropVariantToVariant(&pPropVar, a4);
  PropVariantClear(&pPropVar);
  return (unsigned int)PropertyForItem;
}
