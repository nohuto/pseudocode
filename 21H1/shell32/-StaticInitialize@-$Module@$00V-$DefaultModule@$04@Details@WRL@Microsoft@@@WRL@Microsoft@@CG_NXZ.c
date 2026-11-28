/*
 * XREFs of ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CG_NXZ @ 0x6995968F
 * Callers:
 *     _dynamic_initializer_for__Microsoft::WRL::Module_1_Microsoft::WRL::Details::DefaultModule_5___::isInitialized__ @ 0x698A3C10 (_dynamic_initializer_for__Microsoft--WRL--Module_1_Microsoft--WRL--Details--DefaultModule_5___--.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$04@Details@23@XZ @ 0x6995969A (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 */

bool Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::StaticInitialize()
{
  return Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create() != 0;
}
