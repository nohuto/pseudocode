/*
 * XREFs of wil::details::ScopeExitFn__lambda_c69a1dce00fd74d76a0a8cdd00be42b9___::_ScopeExitFn__lambda_c69a1dce00fd74d76a0a8cdd00be42b9___ @ 0x102AAFA4
 * Callers:
 *     ?Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z @ 0x100AFBE0 (-Save@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ??_EHString@Wrappers@WRL@Microsoft@@QAEPAXI@Z @ 0x100AE285 (--_EHString@Wrappers@WRL@Microsoft@@QAEPAXI@Z.c)
 */

void __thiscall wil::details::ScopeExitFn__lambda_c69a1dce00fd74d76a0a8cdd00be42b9___::_ScopeExitFn__lambda_c69a1dce00fd74d76a0a8cdd00be42b9___(
        Microsoft::WRL::Wrappers::HString ***this)
{
  Microsoft::WRL::Wrappers::HString **v1; // eax

  if ( *((_BYTE *)this + 4) )
  {
    v1 = *this;
    *((_BYTE *)this + 4) = 0;
    if ( *v1 )
      Microsoft::WRL::Wrappers::HString::`vector deleting destructor'(*v1, (unsigned int)*v1);
  }
}
