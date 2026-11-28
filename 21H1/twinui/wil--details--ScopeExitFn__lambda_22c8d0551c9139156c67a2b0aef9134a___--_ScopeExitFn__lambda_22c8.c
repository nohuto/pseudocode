/*
 * XREFs of wil::details::ScopeExitFn__lambda_22c8d0551c9139156c67a2b0aef9134a___::_ScopeExitFn__lambda_22c8d0551c9139156c67a2b0aef9134a___ @ 0x10313485
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031476B (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

void __thiscall wil::details::ScopeExitFn__lambda_22c8d0551c9139156c67a2b0aef9134a___::_ScopeExitFn__lambda_22c8d0551c9139156c67a2b0aef9134a___(
        _BYTE *this)
{
  int v1; // eax
  void *v2; // ecx
  void *v3; // ecx

  if ( this[4] )
  {
    this[4] = 0;
    v1 = *(_DWORD *)this;
    v2 = *(void **)(*(_DWORD *)this + 168);
    if ( v2 )
    {
      *(_DWORD *)(v1 + 168) = 0;
      if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
        CloseHandle(v3);
    }
  }
}
