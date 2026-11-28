/*
 * XREFs of _swscanf_s @ 0x6997CE9D
 * Callers:
 *     ?ParseAppletCategoryString@@YGJPBGPAJIPAI@Z @ 0x698AED49 (-ParseAppletCategoryString@@YGJPBGPAJIPAI@Z.c)
 *     ?_EnumIniEntries@CINIPropStg@@IAEJPAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x69BABBB8 (-_EnumIniEntries@CINIPropStg@@IAEJPAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tag.c)
 * Callees:
 *     __vswscanf_s_l @ 0x6997CE72 (__vswscanf_s_l.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Format);
  return _vswscanf_s_l(Buffer, Format, 0, ArgList);
}
