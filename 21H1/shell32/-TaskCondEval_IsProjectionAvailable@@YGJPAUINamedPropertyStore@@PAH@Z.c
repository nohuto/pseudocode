/*
 * XREFs of ?TaskCondEval_IsProjectionAvailable@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09610
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x69CFC7E0 (-GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 */

int __thiscall TaskCondEval_IsProjectionAvailable(
        enum PROJECTION_TOPOLOGY_FLAGS *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  BOOL v3; // ecx
  int v5; // [esp+0h] [ebp-4h]
  bool savedregs; // [esp+4h] [ebp+0h]

  v3 = GetProjectionAvailability(this, savedregs) >= 0 && v5;
  *a3 = v3;
  return 0;
}
