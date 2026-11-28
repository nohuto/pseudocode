/*
 * XREFs of ??_E?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UEAAPEAXI@Z @ 0x180326710
 * Callers:
 *     ??_E?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@W7EAAPEAXI@Z @ 0x1800F14C0 (--_E-$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall StaIfSupportedThreadPoolActivationFactory<CCachedFileUpdateManager,0,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
