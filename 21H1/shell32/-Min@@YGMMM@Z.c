/*
 * XREFs of ?Min@@YGMMM@Z @ 0x69D0CECE
 * Callers:
 *     ?AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z @ 0x69D0C567 (-AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z.c)
 *     ?AdjustCollidingIcons@WorkspaceData@@AAEJMMPAM0PA_NW4SetIconFlags@@@Z @ 0x69D0C67F (-AdjustCollidingIcons@WorkspaceData@@AAEJMMPAM0PA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     <none>
 */

double __stdcall Min(float a1, float a2)
{
  double v2; // st7

  v2 = a1;
  if ( a2 <= (double)a1 )
    return a2;
  return (float)v2;
}
