/*
 * XREFs of ??1PremadeSchemas@bond@@QAE@XZ @ 0x100A19FD
 * Callers:
 *     bond::_dynamic_atexit_destructor_for__g_premadeSchemas__ @ 0x1017C910 (bond--_dynamic_atexit_destructor_for__g_premadeSchemas__.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

void __thiscall bond::PremadeSchemas::~PremadeSchemas(bond::PremadeSchemas *this)
{
  `eh vector destructor iterator'(
    &bond::g_premadeSchemas,
    0x28u,
    0x80u,
    (void (__thiscall *)(void *))bond::SchemaDef::~SchemaDef);
}
