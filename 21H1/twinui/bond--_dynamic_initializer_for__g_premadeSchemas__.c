/*
 * XREFs of bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x1009C210
 * Callers:
 *     <none>
 * Callees:
 *     ??0PremadeSchemas@bond@@QAE@XZ @ 0x100C8F49 (--0PremadeSchemas@bond@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int __thiscall bond::_dynamic_initializer_for__g_premadeSchemas__(bond::PremadeSchemas *this)
{
  bond::PremadeSchemas::PremadeSchemas(this);
  return atexit(bond::_dynamic_atexit_destructor_for__g_premadeSchemas__);
}
