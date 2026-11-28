/*
 * XREFs of _SHAddDefaultPropertiesByExt@8 @ 0x698E5F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?AddDefaultProperties@@YGJPAU_tagpropertykey@@IPAUIPropertyStore@@PAUIPropertyChangeArray@@@Z @ 0x698E615C (-AddDefaultProperties@@YGJPAU_tagpropertykey@@IPAUIPropertyStore@@PAUIPropertyChangeArray@@@Z.c)
 *     ?GetKeyArrayFromPropertyList@@YGJPAUIPropertyDescriptionList@@PAPAU_tagpropertykey@@PAI@Z @ 0x698E6204 (-GetKeyArrayFromPropertyList@@YGJPAUIPropertyDescriptionList@@PAPAU_tagpropertykey@@PAI@Z.c)
 *     _AssocGetPropListForExt@16 @ 0x698E6330 (_AssocGetPropListForExt@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHAddDefaultPropertiesByExt(PCWSTR pszExt, IPropertyStore *pPropStore)
{
  HRESULT PropListForExt; // esi
  struct _tagpropertykey **v4; // [esp+0h] [ebp-18h]
  struct IPropertyStore *v5; // [esp+0h] [ebp-18h]
  unsigned int *v6; // [esp+4h] [ebp-14h]
  struct IPropertyChangeArray *v7; // [esp+4h] [ebp-14h]
  IPropertyDescriptionList v8; // [esp+8h] [ebp-10h] BYREF
  HLOCAL hMem; // [esp+Ch] [ebp-Ch]
  int v10; // [esp+10h] [ebp-8h] BYREF

  v10 = 0;
  PropListForExt = AssocGetPropListForExt(
                     pszExt,
                     PKEY_PropList_SetDefaultsFor,
                     &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                     &v10);
  if ( PropListForExt >= 0 )
  {
    PropListForExt = GetKeyArrayFromPropertyList(&v8, v4, v6);
    if ( PropListForExt >= 0 )
    {
      PropListForExt = AddDefaultProperties((struct _tagpropertykey *)pPropStore, 0, v5, v7);
      LocalFree(hMem);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v10);
  return PropListForExt;
}
