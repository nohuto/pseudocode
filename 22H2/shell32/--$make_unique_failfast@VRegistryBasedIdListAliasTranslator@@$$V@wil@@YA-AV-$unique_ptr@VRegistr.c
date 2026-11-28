/*
 * XREFs of ??$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA?AV?$unique_ptr@VRegistryBasedIdListAliasTranslator@@U?$default_delete@VRegistryBasedIdListAliasTranslator@@@wistd@@@wistd@@XZ @ 0x18012A028
 * Callers:
 *     SHILAliasTranslate @ 0x180066570 (SHILAliasTranslate.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RegistryBasedIdListAliasTranslator@@QEAA@XZ @ 0x18012A0A0 (--0RegistryBasedIdListAliasTranslator@@QEAA@XZ.c)
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012A678 (-_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **wil::make_unique_failfast<RegistryBasedIdListAliasTranslator,>()
{
  RegistryBasedIdListAliasTranslator *v0; // rax
  void *v1; // rdx
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = (RegistryBasedIdListAliasTranslator *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v0 )
    v0 = RegistryBasedIdListAliasTranslator::RegistryBasedIdListAliasTranslator(v0);
  if ( !v0 )
  {
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, v1, v2, v3);
    __debugbreak();
  }
  qword_180703220 = v0;
  return &qword_180703220;
}
