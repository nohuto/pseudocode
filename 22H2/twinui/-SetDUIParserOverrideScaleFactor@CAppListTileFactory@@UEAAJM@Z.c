/*
 * XREFs of ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@UEAAJM@Z @ 0x1800A14D0
 * Callers:
 *     ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W7EAAJM@Z @ 0x1800EEA50 (-SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W7EAAJM@Z.c)
 *     ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@WBA@EAAJM@Z @ 0x1800EEA60 (-SetDUIParserOverrideScaleFactor@CAppListTileFactory@@WBA@EAAJM@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileFactory::SetDUIParserOverrideScaleFactor(CAppListTileFactory *this, float a2)
{
  *((float *)this + 14) = a2;
  return 0LL;
}
