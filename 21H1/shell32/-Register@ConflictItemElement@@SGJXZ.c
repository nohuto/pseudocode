/*
 * XREFs of ?Register@ConflictItemElement@@SGJXZ @ 0x69C31C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V?$StandardCreator@VConflictItemElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69C319EC (-Register@-$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V-$StandardCreator@VConflictItemE.c)
 */

int __thiscall ConflictItemElement::Register(void *this)
{
  int v2; // [esp-Ch] [ebp-Ch]
  int v3; // [esp-8h] [ebp-8h]
  int v4; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<ConflictItemElement,DirectUI::Element,DirectUI::StandardCreator<ConflictItemElement>>::Register(
           this,
           v2,
           v3,
           v4);
}
