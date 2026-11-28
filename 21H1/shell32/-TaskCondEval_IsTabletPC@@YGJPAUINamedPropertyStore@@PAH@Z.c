/*
 * XREFs of ?TaskCondEval_IsTabletPC@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09690
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_TABLETPC@@YGHXZ @ 0x698F843D (-IsOS_OS_TABLETPC@@YGHXZ.c)
 */

int __stdcall TaskCondEval_IsTabletPC(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsOS_OS_TABLETPC();
  return 0;
}
