/*
 * XREFs of wil::details::ScopeExitFn__lambda_edaf14745aecbd85a64871203120d0f1___::_ScopeExitFn__lambda_edaf14745aecbd85a64871203120d0f1___ @ 0x1025C770
 * Callers:
 *     ?ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DBB4 (-ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ @ 0x1009ECDB (-UnboostDiskIo@CSingleViewShellExperience@@AAEXXZ.c)
 */

void __thiscall wil::details::ScopeExitFn__lambda_edaf14745aecbd85a64871203120d0f1___::_ScopeExitFn__lambda_edaf14745aecbd85a64871203120d0f1___(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    CSingleViewShellExperience::UnboostDiskIo(*(CSingleViewShellExperience **)this);
  }
}
