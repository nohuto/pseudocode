/*
 * XREFs of ?Register@ConflictInterruptElement@@SGJXZ @ 0x69B20E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VConflictInterruptElement@@VElement@DirectUI@@V?$StandardCreator@VConflictInterruptElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69B2062C (-Register@-$ClassInfo@VConflictInterruptElement@@VElement@DirectUI@@V-$StandardCreator@VConflict.c)
 */

int __thiscall ConflictInterruptElement::Register(void *this)
{
  int v2; // [esp-Ch] [ebp-Ch]
  int v3; // [esp-8h] [ebp-8h]
  int v4; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<ConflictInterruptElement,DirectUI::Element,DirectUI::StandardCreator<ConflictInterruptElement>>::Register(
           this,
           v2,
           v3,
           v4);
}
