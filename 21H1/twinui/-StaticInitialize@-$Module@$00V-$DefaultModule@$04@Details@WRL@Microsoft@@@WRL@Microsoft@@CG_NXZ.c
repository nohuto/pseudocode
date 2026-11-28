/*
 * XREFs of ?StaticInitialize@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@CG_NXZ @ 0x100A296C
 * Callers:
 *     _dynamic_initializer_for__Microsoft::WRL::Module_1_Microsoft::WRL::Details::DefaultModule_5___::isInitialized__ @ 0x1009AFB0 (_dynamic_initializer_for__Microsoft--WRL--Module_1_Microsoft--WRL--Details--DefaultModule_5___--.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$04@Details@23@XZ @ 0x100A2977 (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 */

bool Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::StaticInitialize()
{
  return Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create() != 0;
}
