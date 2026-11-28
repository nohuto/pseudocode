/*
 * XREFs of ??0PremadeSchemas@bond@@QAE@XZ @ 0x100C8F49
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x1009C210 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 * Callees:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z @ 0x100C8D83 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x10127B91 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 */

void *__thiscall bond::PremadeSchemas::PremadeSchemas(bond::PremadeSchemas *this)
{
  int v1; // ecx
  unsigned int i; // esi

  `eh vector constructor iterator'(
    &bond::g_premadeSchemas,
    0x28u,
    0x80u,
    (void (__thiscall *)(void *))bond::SchemaDef::SchemaDef,
    (void (__thiscall *)(void *))bond::SchemaDef::~SchemaDef);
  for ( i = 0; i <= 0x7F; ++i )
  {
    dword_1043D73C[10 * i] = i;
    if ( i == 10 )
      std::vector<bond::StructDef>::resize((int)&unk_1043D8C0, v1);
  }
  return &bond::g_premadeSchemas;
}
