/*
 * XREFs of ?StrCmpLogicalRestricted@@YGHPBG0@Z @ 0x69A60635
 * Callers:
 *     ?OnCompareCategory@CDetailCategorizer@@MAEHKK@Z @ 0x69A82070 (-OnCompareCategory@CDetailCategorizer@@MAEHKK@Z.c)
 *     s_ComparePropInfo @ 0x69C0D6E0 (s_ComparePropInfo.c)
 *     ?CompareVariantsDirection@@YGHPAUIShellFolder2@@PAUIItemStore@@1PBUtagITEMKEY@@2PBU_ITEMID_CHILD@@3ABU_tagpropertykey@@HPAUIViewStateInfo@@H@Z @ 0x69C27FA6 (-CompareVariantsDirection@@YGHPAUIShellFolder2@@PAUIItemStore@@1PBUtagITEMKEY@@2PBU_ITEMID_CHILD.c)
 * Callees:
 *     <none>
 */

int __fastcall StrCmpLogicalRestricted(const WCHAR *a1, const WCHAR *a2)
{
  if ( SHRestrictionLookup(
         1073741950,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    return StrCmpIW(a1, a2);
  }
  else
  {
    return StrCmpLogicalW(a1, a2);
  }
}
