/*
 * XREFs of __ApplyPropertyChangesToItem_::_1_::dtor$1 @ 0x1802A46E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CApplyPropertiesUndo *__fastcall _ApplyPropertyChangesToItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>::~unique_ptr<CApplyPropertiesUndo,wistd::default_delete<CApplyPropertiesUndo>>(
           (CApplyPropertiesUndo **)(a2 + 144),
           a2);
}
