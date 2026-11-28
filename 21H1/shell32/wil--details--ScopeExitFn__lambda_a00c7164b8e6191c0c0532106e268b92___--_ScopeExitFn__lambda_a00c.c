/*
 * XREFs of wil::details::ScopeExitFn__lambda_a00c7164b8e6191c0c0532106e268b92___::_ScopeExitFn__lambda_a00c7164b8e6191c0c0532106e268b92___ @ 0x69BF45CE
 * Callers:
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF4852 (-CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_a00c7164b8e6191c0c0532106e268b92___::_ScopeExitFn__lambda_a00c7164b8e6191c0c0532106e268b92___(
        _BYTE *this)
{
  if ( this[4] )
  {
    this[4] = 0;
    if ( **(_DWORD **)this )
      EdpUtilFreeEnterpriseContext(**(_DWORD **)this);
  }
}
