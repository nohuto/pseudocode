/*
 * XREFs of ?TaskCondEval_IsMobilePC@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLaptop@@YGHXZ @ 0x698F8079 (-IsLaptop@@YGHXZ.c)
 */

int __stdcall TaskCondEval_IsMobilePC(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsLaptop();
  return 0;
}
