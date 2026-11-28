/*
 * XREFs of ??1ShStrW@@QEAA@XZ @ 0x1801E9144
 * Callers:
 *     _CACBackgroundJob::_DoExpand_::_1_::dtor$0 @ 0x18016123F (_CACBackgroundJob--_DoExpand_--_1_--dtor$0.c)
 *     _ILCompareHiddenString_::_1_::dtor$0 @ 0x180161A50 (_ILCompareHiddenString_--_1_--dtor$0.c)
 *     _GetRelativeNameAndParseBindCtxFromFolder_::_1_::dtor$0 @ 0x1801EB8CE (_GetRelativeNameAndParseBindCtxFromFolder_--_1_--dtor$0.c)
 *     __GetNextToken_::_1_::dtor$0 @ 0x18031BE85 (__GetNextToken_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$0 @ 0x18035CA3F (_SHGetParsingNameFromPropertyStore_--_1_--dtor$0.c)
 *     _SHGetParsingNameFromPropertyStore_::_1_::dtor$1 @ 0x18035CA4B (_SHGetParsingNameFromPropertyStore_--_1_--dtor$1.c)
 *     _IURLQualifyWithContext_::_1_::dtor$0 @ 0x18035ED91 (_IURLQualifyWithContext_--_1_--dtor$0.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180531EA0 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18053AC20 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800F57DC (-Reset@ShStrW@@QEAAXXZ.c)
 */

void __fastcall ShStrW::~ShStrW(ShStrW *this)
{
  ShStrW::Reset(this);
}
