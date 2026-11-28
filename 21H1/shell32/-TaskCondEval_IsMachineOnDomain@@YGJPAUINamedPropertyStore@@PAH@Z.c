/*
 * XREFs of ?TaskCondEval_IsMachineOnDomain@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8890
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YGHXZ @ 0x698A8AA6 (-IsOS_OS_DOMAINMEMBER@@YGHXZ.c)
 */

int __stdcall TaskCondEval_IsMachineOnDomain(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsOS_OS_DOMAINMEMBER();
  return 0;
}
