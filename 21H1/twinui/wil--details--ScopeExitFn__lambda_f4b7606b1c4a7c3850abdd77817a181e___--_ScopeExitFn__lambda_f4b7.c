/*
 * XREFs of wil::details::ScopeExitFn__lambda_f4b7606b1c4a7c3850abdd77817a181e___::_ScopeExitFn__lambda_f4b7606b1c4a7c3850abdd77817a181e___ @ 0x102CAB21
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QAEXW4StopModalFlags@12@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0D15 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QAEXW4StopModalFlags@12@PAUIPrivilegedForeg.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_f4b7606b1c4a7c3850abdd77817a181e___::_ScopeExitFn__lambda_f4b7606b1c4a7c3850abdd77817a181e___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return ShellExperienceHelpers::ModalWindowHelper::StopModal(
             *(_DWORD *)this + 96,
             *(_DWORD *)this,
             *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 84) + 168));
  }
  return result;
}
