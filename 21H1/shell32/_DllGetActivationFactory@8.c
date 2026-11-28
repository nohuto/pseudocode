/*
 * XREFs of _DllGetActivationFactory@8 @ 0x69A1E8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV?$DefaultModule@$04@Details@23@XZ @ 0x6995969A (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SGAAV-$DefaultMo.c)
 */

int __stdcall DllGetActivationFactory(HSTRING a1, _DWORD *a2)
{
  int *v2; // eax

  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create();
  return Microsoft::WRL::Details::GetActivationFactory<5>(v2, a1, a2);
}
