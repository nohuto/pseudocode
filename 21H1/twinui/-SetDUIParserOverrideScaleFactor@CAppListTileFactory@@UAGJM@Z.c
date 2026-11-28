/*
 * XREFs of ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@UAGJM@Z @ 0x100D1F50
 * Callers:
 *     ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W3AGJM@Z @ 0x1015D300 (-SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W3AGJM@Z.c)
 *     ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W7AGJM@Z @ 0x1015D310 (-SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W7AGJM@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CAppListTileFactory::SetDUIParserOverrideScaleFactor(CAppListTileFactory *this, float a2)
{
  *((float *)this + 9) = a2;
  return 0;
}
