/*
 * XREFs of wil::details::ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___::_ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___ @ 0x1802B2F64
 * Callers:
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$5 @ 0x1802B7268 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$5.c)
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802BC5BC (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___::_ScopeExitFn__lambda_f8545890e24382065ae3a6669f6d37fb___(
        _BYTE *a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return ShellExperienceHelpers::ModalWindowHelper::StopModal(
             *(_QWORD *)a1 + 192LL,
             a2,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 168LL) + 304LL));
  }
  return result;
}
