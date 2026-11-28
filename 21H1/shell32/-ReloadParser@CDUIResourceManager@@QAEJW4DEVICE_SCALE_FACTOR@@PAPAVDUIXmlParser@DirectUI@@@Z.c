/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x69CB2997
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x698F2D40 (-OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@OperationTileHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EF00 (-OnEvent@OperationTileHost@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CDetailsContainer@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF7C70 (-OnEvent@CDetailsContainer@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UAEXPAUThemeChangedEvent@DirectUI@@@Z @ 0x69C318E0 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UAEXPAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAUEvent@DirectUI@@@Z @ 0x69D08000 (-OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x698E0178 (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 */

int __thiscall CDUIResourceManager::ReloadParser(
        CDUIResourceManager *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  int v4; // ecx
  DirectUI::DUIXmlParser **Value; // edi
  int v6; // esi
  DirectUI::DUIXmlParser *v7; // ecx
  struct DirectUI::DUIXmlParser *v8; // edx
  struct DirectUI::DUIXmlParser *v10; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  if ( *((_DWORD *)this + 3) == -1 )
    return -2147467259;
  Value = (DirectUI::DUIXmlParser **)TlsGetValue(*((_DWORD *)this + 3));
  if ( !Value )
    return -2147467259;
  v6 = DUI_CreateParserFromResource(
         &_ImageBase,
         *((_DWORD *)this + 4),
         *((_DWORD *)this + 1),
         v4,
         *((_DWORD *)this + 10),
         &v10);
  if ( v6 >= 0 )
  {
    v7 = *Value;
    v8 = v10;
    *Value = v10;
    if ( v7 )
    {
      DirectUI::DUIXmlParser::Destroy(v7);
      v8 = v10;
    }
    *a3 = v8;
  }
  return v6;
}
