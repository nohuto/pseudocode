/*
 * XREFs of ?AddResource@CFSItemResourcesEnum@@QAEJPBUSHELL_ITEM_RESOURCE@@@Z @ 0x69C121E1
 * Callers:
 *     ?EnumResources@CFSItemResources@@UAGJPAPAUIEnumResources@@@Z @ 0x69C13A60 (-EnumResources@CFSItemResources@@UAGJPAPAUIEnumResources@@@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 */

int __thiscall CFSItemResourcesEnum::AddResource(CFSItemResourcesEnum *this, struct SHELL_ITEM_RESOURCE *pitem)
{
  HDSA *v2; // esi
  HDSA v3; // eax
  int v4; // edx
  int v6; // [esp+4h] [ebp-4h] BYREF

  v2 = (HDSA *)((char *)this + 8);
  v3 = (HDSA)*((_DWORD *)this + 2);
  if ( !v3 )
  {
    v3 = DSA_Create(536, 4);
    *v2 = v3;
  }
  v4 = -2147024882;
  if ( v3 )
    return CDSA_Base<tagITEMKEY>::AppendItem(v2, pitem, &v6);
  return v4;
}
