/*
 * XREFs of wil::details::ScopeExitFn__lambda_ea2d345144ef5ad07bceab2439f30097___::_ScopeExitFn__lambda_ea2d345144ef5ad07bceab2439f30097___ @ 0x69BFDBCD
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_ea2d345144ef5ad07bceab2439f30097___::_ScopeExitFn__lambda_ea2d345144ef5ad07bceab2439f30097___(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)this);
  }
}
