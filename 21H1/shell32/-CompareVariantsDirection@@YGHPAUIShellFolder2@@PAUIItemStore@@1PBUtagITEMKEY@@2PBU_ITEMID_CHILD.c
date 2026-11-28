/*
 * XREFs of ?CompareVariantsDirection@@YGHPAUIShellFolder2@@PAUIItemStore@@1PBUtagITEMKEY@@2PBU_ITEMID_CHILD@@3ABU_tagpropertykey@@HPAUIViewStateInfo@@H@Z @ 0x69C27FA6
 * Callers:
 *     ?DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28300 (-DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?StrCmpLogicalRestricted@@YGHPBG0@Z @ 0x69A60635 (-StrCmpLogicalRestricted@@YGHPBG0@Z.c)
 *     ?ItemStore_GetProperty@@YGJPAUIItemStore@@PBUtagITEMKEY@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIViewStateInfo@@PAUIPropertyStore@@PAUIShellFolder2@@PBU_ITEMID_CHILD@@PAHPAUtagPROPVARIANT@@@Z @ 0x69B97203 (-ItemStore_GetProperty@@YGJPAUIItemStore@@PBUtagITEMKEY@@ABU_tagpropertykey@@W4GIPTYPE@@PAUIView.c)
 */

int __userpurge CompareVariantsDirection@<eax>(
        struct IShellFolder2 *a1@<edx>,
        IShellFolder *a2@<ecx>,
        struct IShellFolder2 *a3,
        struct IItemStore *a4,
        struct IItemStore *a5,
        struct IPropertyStore *a6,
        struct IPropertyStore *a7,
        const PROPERTYKEY *a8,
        const struct _ITEMID_CHILD *a9,
        const struct _tagpropertykey *a10,
        int a11,
        struct IViewStateInfo *a12,
        int a13)
{
  int v14; // ecx
  int v15; // eax
  int v16; // esi
  PROPVARIANT propvar; // [esp+28h] [ebp-438h] BYREF
  PROPVARIANT propvar2; // [esp+38h] [ebp-428h] BYREF
  WCHAR v20[260]; // [esp+48h] [ebp-418h] BYREF
  WCHAR pwszText[262]; // [esp+250h] [ebp-210h] BYREF

  memset(&propvar, 0, sizeof(propvar));
  ItemStore_GetProperty(
    a1,
    (const struct _tagpropertykey *)a4,
    (int)a8,
    0,
    (int)a10,
    (int)a10,
    a2,
    a6,
    (int)a10,
    &propvar);
  memset(&propvar2, 0, sizeof(propvar2));
  ItemStore_GetProperty(a3, (const struct _tagpropertykey *)a5, (int)a8, 0, (int)a10, v14, a2, a7, v14, &propvar2);
  if ( a11 )
  {
    PSFormatForDisplay(a8, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
    PSFormatForDisplay(a8, &propvar2, PDFF_DEFAULT, v20, 0x104u);
    v15 = StrCmpLogicalRestricted(pwszText, v20);
  }
  else
  {
    v15 = PropVariantCompareEx(&propvar, &propvar2, PVCU_DEFAULT, 0);
  }
  v16 = v15;
  if ( a9 == (const struct _ITEMID_CHILD *)-1 )
    v16 = -v15;
  PropVariantClear(&propvar);
  PropVariantClear(&propvar2);
  return v16;
}
