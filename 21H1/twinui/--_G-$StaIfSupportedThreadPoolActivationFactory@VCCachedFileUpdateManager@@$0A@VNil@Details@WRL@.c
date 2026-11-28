/*
 * XREFs of ??_G?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UAEPAXI@Z @ 0x1032AD42
 * Callers:
 *     ??_E?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@W3AEPAXI@Z @ 0x1015FD70 (--_E-$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall StaIfSupportedThreadPoolActivationFactory<CCachedFileUpdateManager,0,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
