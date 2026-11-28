/*
 * XREFs of ?_GeneratePageContextStrings@OpenWithTelemetry@@IAE_NPBGABU_GUID@@PADI2H@Z @ 0x10289C42
 * Callers:
 *     ?DialogDismissed_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284A88 (-DialogDismissed_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284BC2 (-DialogOpened_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284D98 (-FindInPCButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x102869B9 (-OptionButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10287C30 (-TileInvoked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x10287BAE (-StringCchPrintfA@@YAJPADIPBDZZ.c)
 */

char __thiscall OpenWithTelemetry::_GeneratePageContextStrings(
        OpenWithTelemetry *this,
        const unsigned __int16 *a2,
        GUID *rguid,
        char *a4,
        unsigned int a5,
        char *a6,
        int a7)
{
  char v7; // bl
  size_t v9; // [esp-4h] [ebp-68h]
  OLECHAR sz[40]; // [esp+10h] [ebp-54h] BYREF

  LODWORD(v9) = 78;
  memset(sz, 0, v9);
  StringFromGUID2(rguid, sz, 39);
  v7 = 0;
  if ( StringCchPrintfA(a4, 0x104u, "OpenWithDialog:%ws", a2) >= 0 )
    return WideCharToMultiByte(0xFDE9u, 0, sz, -1, a6, 39, 0, 0) > 0;
  return v7;
}
