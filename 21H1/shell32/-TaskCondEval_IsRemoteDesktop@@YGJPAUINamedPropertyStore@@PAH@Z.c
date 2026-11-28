/*
 * XREFs of ?TaskCondEval_IsRemoteDesktop@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall TaskCondEval_IsRemoteDesktop(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = GetSystemMetrics(4096) != 0;
  return 0;
}
