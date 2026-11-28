/*
 * XREFs of ?OnInnerElementDestroyed@CCommandModuleInner@@UAGJXZ @ 0x698EC7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyButtons@CCommandModuleInner@@AAEJXZ @ 0x698EC7B9 (-_DestroyButtons@CCommandModuleInner@@AAEJXZ.c)
 */

int __stdcall CCommandModuleInner::OnInnerElementDestroyed(CCommandModuleInner *this)
{
  CCommandModuleInner::_DestroyButtons((CCommandModuleInner *)((char *)this - 144));
  return 0;
}
