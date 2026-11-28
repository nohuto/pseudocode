/*
 * XREFs of wil::details::ScopeExitFn__lambda_4e5849622c96f8762f7afae1c35326c9___::_ScopeExitFn__lambda_4e5849622c96f8762f7afae1c35326c9___ @ 0x69BFDBB6
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z @ 0x698DAC71 (-UpdateLocation@SyncProviderRecycleBinLinks@@QAEJPAUIShellFolder@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn__lambda_4e5849622c96f8762f7afae1c35326c9___::_ScopeExitFn__lambda_4e5849622c96f8762f7afae1c35326c9___(
        int this)
{
  int result; // eax

  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    return DirectUI::Element::Destroy(**(DirectUI::Element ***)this, 1);
  }
  return result;
}
