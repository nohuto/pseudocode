/*
 * XREFs of ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QBE_NMM@Z @ 0x69979C92
 * Callers:
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69979BEB (-GetCompatibilityForNewDesktop@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility.c)
 * Callees:
 *     <none>
 */

bool __thiscall GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(GridWorkspaceWorker *this, float a2, float a3)
{
  bool result; // al
  float v4; // [esp+0h] [ebp-4h]
  float v5; // [esp+0h] [ebp-4h]

  v4 = (float)*((int *)this + 2);
  result = 0;
  if ( a2 <= (double)v4 )
  {
    v5 = (float)*((int *)this + 3);
    if ( a3 <= (double)v5 )
      return 1;
  }
  return result;
}
