/*
 * XREFs of ?_DestroyButtons@CCommandModuleInner@@AAEJXZ @ 0x698EC7B9
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B6674 (-_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 *     ?OnInnerElementDestroyed@CCommandModuleInner@@UAGJXZ @ 0x698EC7A0 (-OnInnerElementDestroyed@CCommandModuleInner@@UAGJXZ.c)
 * Callees:
 *     ?_DestroyButton@CCommandModuleInner@@AAEJH@Z @ 0x698EC7E1 (-_DestroyButton@CCommandModuleInner@@AAEJH@Z.c)
 */

int __thiscall CCommandModuleInner::_DestroyButtons(CCommandModuleInner *this)
{
  int *v2; // eax
  int i; // esi

  v2 = (int *)*((_DWORD *)this + 38);
  if ( v2 )
  {
    for ( i = *v2; --i >= 0; CCommandModuleInner::_DestroyButton(this, i) )
      ;
  }
  return 0;
}
