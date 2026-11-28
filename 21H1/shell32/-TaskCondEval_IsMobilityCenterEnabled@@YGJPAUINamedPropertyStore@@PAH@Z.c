/*
 * XREFs of ?TaskCondEval_IsMobilityCenterEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMobilityCenterEnabledWithOverride@@YGHH@Z @ 0x698F801D (-IsMobilityCenterEnabledWithOverride@@YGHH@Z.c)
 */

int __stdcall TaskCondEval_IsMobilityCenterEnabled(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsMobilityCenterEnabledWithOverride();
  return 0;
}
