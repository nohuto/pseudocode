/*
 * XREFs of ?Register@SelectorButton@@SGJXZ @ 0x698AF180
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698F447B (-Register@-$ClassInfo@VSelectorButton@@VButton3d@@V-$StandardCreator@VSelectorButton@@@DirectUI@.c)
 */

int __stdcall SelectorButton::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<SelectorButton,Button3d,DirectUI::StandardCreator<SelectorButton>>::Register(v1, v2, v3);
}
