/*
 * XREFs of ?CountOutOfOrderMapEntries@@YGIPBUMatchingWorkspaceMapping@@I@Z @ 0x69D0DD7A
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayoutCompatibility@@PA_N@Z @ 0x69979620 (-GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayou.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CountOutOfOrderMapEntries(unsigned int *a1, int a2)
{
  unsigned int result; // eax
  int v3; // edx
  unsigned int v4; // esi

  result = 0;
  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = *a1;
    do
    {
      a1 += 3;
      if ( v4 > *a1 )
        ++result;
      v4 = *a1;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
