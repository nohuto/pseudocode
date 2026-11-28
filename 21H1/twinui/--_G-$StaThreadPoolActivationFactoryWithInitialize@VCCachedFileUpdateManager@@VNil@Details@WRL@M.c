/*
 * XREFs of ??_G?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@UAEPAXI@Z @ 0x1032AD9B
 * Callers:
 *     ??_E?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@W3AEPAXI@Z @ 0x1015FD80 (--_E-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@M.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
