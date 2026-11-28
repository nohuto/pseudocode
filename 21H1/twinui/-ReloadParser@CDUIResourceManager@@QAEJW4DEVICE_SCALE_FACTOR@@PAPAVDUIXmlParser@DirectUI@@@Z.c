/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CD140
 * Callers:
 *     ?_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z @ 0x102B42E9 (-_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z.c)
 *     ?UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z @ 0x103CD1F0 (-UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PAUHWND__@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CC99B (-DUI_CreateParserFromResource@@YGJPAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTO.c)
 */

int __thiscall CDUIResourceManager::ReloadParser(
        CDUIResourceManager *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  DirectUI::DUIXmlParser **Value; // edi
  int v5; // esi
  DirectUI::DUIXmlParser *v6; // ecx
  struct DirectUI::DUIXmlParser *v7; // edx
  struct DirectUI::DUIXmlParser *v9; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  if ( *((_DWORD *)this + 3) == -1 )
    return -2147467259;
  Value = (DirectUI::DUIXmlParser **)TlsGetValue(*((_DWORD *)this + 3));
  if ( !Value )
    return -2147467259;
  v5 = DUI_CreateParserFromResource(
         &_ImageBase,
         *((_DWORD *)this + 4),
         *((_DWORD *)this + 1),
         a2,
         *((_DWORD *)this + 10),
         &v9);
  if ( v5 >= 0 )
  {
    v6 = *Value;
    v7 = v9;
    *Value = v9;
    if ( v6 )
    {
      DirectUI::DUIXmlParser::Destroy(v6);
      v7 = v9;
    }
    *a3 = v7;
  }
  return v5;
}
