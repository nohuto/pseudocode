/*
 * XREFs of wil::details::ScopeExitFn__lambda_07e25a4d8fbd4b205e7cc2640a43248d___::_ScopeExitFn__lambda_07e25a4d8fbd4b205e7cc2640a43248d___ @ 0x101D841B
 * Callers:
 *     ?IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z @ 0x100AF7CC (-IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z.c)
 * Callees:
 *     <none>
 */

void **__thiscall wil::details::ScopeExitFn__lambda_07e25a4d8fbd4b205e7cc2640a43248d___::_ScopeExitFn__lambda_07e25a4d8fbd4b205e7cc2640a43248d___(
        void ***this)
{
  void **result; // eax

  if ( *((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 8) = 0;
    return lambda_07e25a4d8fbd4b205e7cc2640a43248d_::operator()(this);
  }
  return result;
}
