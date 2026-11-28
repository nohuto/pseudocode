/*
 * XREFs of ?TaskCondEval_IsServer@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A88B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YGHXZ @ 0x698A8A58 (-IsOS_OS_ANYSERVER@@YGHXZ.c)
 */

int __stdcall TaskCondEval_IsServer(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsOS_OS_ANYSERVER();
  return 0;
}
