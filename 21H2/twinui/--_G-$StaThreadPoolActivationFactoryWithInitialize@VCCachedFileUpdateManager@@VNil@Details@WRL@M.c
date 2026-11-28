/*
 * XREFs of ??_G?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@UEAAPEAXI@Z @ 0x18032895C
 * Callers:
 *     ??_E?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@W7EAAPEAXI@Z @ 0x1800F36B0 (--_E-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@M.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
