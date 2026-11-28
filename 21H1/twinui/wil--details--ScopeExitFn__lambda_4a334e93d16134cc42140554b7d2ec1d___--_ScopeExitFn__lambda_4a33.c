/*
 * XREFs of wil::details::ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___::_ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___ @ 0x1013CEEB
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x100D6B55 (-OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV-$ComPtr@UIViewWrapper@ViewManagerIntero.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___::_ScopeExitFn__lambda_4a334e93d16134cc42140554b7d2ec1d___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return lambda_4a334e93d16134cc42140554b7d2ec1d_::operator()();
  }
  return result;
}
