/*
 * XREFs of ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4
 * Callers:
 *     ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943080 (-ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ??1ShStrW@@QAE@XZ @ 0x69A27F49 (--1ShStrW@@QAE@XZ.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAPAUIBindCtx@@@Z @ 0x69A29C6F (-GetRelativeNameAndParseBindCtxFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAGPAP.c)
 *     _ShellExec_RunDLLA@16 @ 0x69A39870 (_ShellExec_RunDLLA@16.c)
 *     _GetShellItemsAsTextHGLOBAL@12 @ 0x69A64DFE (_GetShellItemsAsTextHGLOBAL@12.c)
 *     ?_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z @ 0x69B15E64 (-_GetNextToken@@YGJPBGHPAW4PARSE_TOKEN_TYPE@@PAPAGPAPBG@Z.c)
 *     ?SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z @ 0x69B42C46 (-SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z.c)
 *     ?IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z @ 0x69B44923 (-IURLQualifyWithContext@@YGJPBGKKPAGPAH2PAUISearchContext@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IAEXPBG@Z @ 0x69C55801 (-_DoExpand@CACBackgroundJob@@IAEXPBG@Z.c)
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x69CB2F11 (-SetSize@ShStrW@@QAEJK@Z.c)
 *     ?WWMenuCommand@@YGJPBGKPAUHWND__@@@Z @ 0x69CB4405 (-WWMenuCommand@@YGJPBGKPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall ShStrW::Reset(HLOCAL *this)
{
  if ( this[33] != this )
    LocalFree(this[33]);
  this[33] = this;
  *(_WORD *)this = 0;
  this[34] = (HLOCAL)65;
}
