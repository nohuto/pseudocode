/*
 * XREFs of _lambda_07e25a4d8fbd4b205e7cc2640a43248d_::operator() @ 0x100AF9A5
 * Callers:
 *     ?IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z @ 0x100AF7CC (-IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z.c)
 *     wil::details::ScopeExitFn__lambda_07e25a4d8fbd4b205e7cc2640a43248d___::_ScopeExitFn__lambda_07e25a4d8fbd4b205e7cc2640a43248d___ @ 0x101D841B (wil--details--ScopeExitFn__lambda_07e25a4d8fbd4b205e7cc2640a43248d___--_ScopeExitFn__lambda_07e2.c)
 * Callees:
 *     <none>
 */

void **__thiscall lambda_07e25a4d8fbd4b205e7cc2640a43248d_::operator()(void ***this)
{
  void **result; // eax
  void *v3; // ecx
  unsigned int v4; // edi

  result = *this;
  v3 = **this;
  if ( v3 )
  {
    v4 = 0;
    if ( *this[1] )
    {
      do
      {
        LocalFree(*((HLOCAL *)**this + v4));
        *((_DWORD *)**this + v4++) = 0;
      }
      while ( v4 < (unsigned int)*this[1] );
      v3 = **this;
    }
    return (void **)LocalFree(v3);
  }
  return result;
}
