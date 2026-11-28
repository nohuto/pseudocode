/*
 * XREFs of ??1?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@std@@QEAA@XZ @ 0x18012A128
 * Callers:
 *     _RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor$4 @ 0x18012A570 (_RegistryBasedIdListAliasTranslator--TryAddItem_--_1_--dtor$4.c)
 * Callees:
 *     ??R?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@QEBAXPEAUTranslateItem@RegistryBasedIdListAliasTranslator@@@Z @ 0x18012A19C (--R-$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@QEBAXPEAUTranslateI.c)
 */

__int64 __fastcall std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>::~unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<RegistryBasedIdListAliasTranslator::TranslateItem>::operator()();
  return result;
}
