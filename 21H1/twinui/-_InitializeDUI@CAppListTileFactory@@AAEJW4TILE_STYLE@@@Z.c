/*
 * XREFs of ?_InitializeDUI@CAppListTileFactory@@AAEJW4TILE_STYLE@@@Z @ 0x102B42E9
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3930 (-CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVE.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5 (-_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@.c)
 * Callees:
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x102B42C3 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_DUIresmgrTileUIFactory@@3VCDUIR.c)
 *     ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CD140 (-ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z.c)
 */

int __thiscall CAppListTileFactory::_InitializeDUI(int this, int a2)
{
  int v3; // ecx
  int v4; // esi
  int ScaleFactorForPart; // eax
  enum DEVICE_SCALE_FACTOR v6; // edi
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v8; // ecx
  struct DirectUI::DUIXmlParser *v10; // [esp+8h] [ebp-8h] BYREF
  float v11; // [esp+Ch] [ebp-4h] BYREF

  v4 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_DUIresmgrTileUIFactory>::_EnsureInitializedDUI((int *)(this + 20));
  if ( v4 >= 0 && a2 != 6 )
  {
    v11 = *(float *)(this + 36);
    if ( 0.0 == v11 )
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v3);
    else
      ScaleFactorForPart = (int)(100.0 * v11 + 0.5);
    v6 = ScaleFactorForPart;
    if ( dword_10439958 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439958)) == 0 )
      v8 = 0;
    else
      v8 = *Value;
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(v8, &v11) || (int)(v11 * 100.0 + 0.5) != v6 )
      return CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_DUIresmgrTileUIFactory, v6, &v10);
  }
  return v4;
}
