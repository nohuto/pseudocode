/*
 * XREFs of wil::details::ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___::_ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___ @ 0x1025C724
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 * Callees:
 *     ?UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z @ 0x1009ECED (-UnboostPriority@CSingleViewShellExperience@@AAEXW4PriorityBoostReason@1@@Z.c)
 */

void __thiscall wil::details::ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___::_ScopeExitFn__lambda_2b7b5cbb02be8e75837d3b82e9bc9b35___(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    CSingleViewShellExperience::UnboostPriority(*(_DWORD *)this, 1);
    CSingleViewShellExperience::UnboostDiskIo(*(CSingleViewShellExperience **)this);
  }
}
