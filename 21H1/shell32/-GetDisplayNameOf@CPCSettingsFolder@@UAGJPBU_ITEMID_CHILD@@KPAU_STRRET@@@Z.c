/*
 * XREFs of ?GetDisplayNameOf@CPCSettingsFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69AA8220
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AA82CC (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?GetString@CPropVariant@@QBEPBGXZ @ 0x69AA857F (-GetString@CPropVariant@@QBEPBGXZ.c)
 */

HRESULT __stdcall CPCSettingsFolder::GetDisplayNameOf(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT PropertyFromIDList; // esi
  const WCHAR *String; // eax
  size_t v7; // [esp-4h] [ebp-2Ch]
  const struct _ITEMID_CHILD *v8; // [esp+Ch] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-18h] BYREF

  LODWORD(v7) = 264;
  v8 = a2;
  memset(a4, 0, v7);
  pvar.vt = 0;
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(&pvar);
  if ( PropertyFromIDList < 0 )
  {
    if ( IsSelf(1, &v8) )
      PropertyFromIDList = 1;
  }
  else
  {
    String = CPropVariant::GetString((CPropVariant *)&pvar);
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(String, &a4->pOleStr);
  }
  PropVariantClear(&pvar);
  return PropertyFromIDList;
}
