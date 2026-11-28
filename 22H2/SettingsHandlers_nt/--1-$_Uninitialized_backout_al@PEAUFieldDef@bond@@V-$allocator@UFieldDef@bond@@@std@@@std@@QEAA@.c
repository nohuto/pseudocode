/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x18020B330
 * Callers:
 *     _bond::StructDef::StructDef_::_1_::dtor$7 @ 0x1802415B2 (_bond--StructDef--StructDef_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

char **__fastcall std::_Uninitialized_backout_al<bond::FieldDef *>::~_Uninitialized_backout_al<bond::FieldDef *>(
        char ***a1)
{
  return std::_Destroy_range<std::allocator<bond::FieldDef>>(*a1, a1[1]);
}
