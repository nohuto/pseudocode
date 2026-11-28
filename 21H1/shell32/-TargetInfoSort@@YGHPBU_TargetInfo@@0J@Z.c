/*
 * XREFs of ?TargetInfoSort@@YGHPBU_TargetInfo@@0J@Z @ 0x69D00990
 * Callers:
 *     <none>
 * Callees:
 *     ?OutputTechPriority@@YGHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x69D00917 (-OutputTechPriority@@YGHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 */

int __stdcall TargetInfoSort(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  int v3; // esi
  int v4; // ecx
  int v5; // eax
  int v6; // edx

  v3 = p2[5];
  v4 = p1[5];
  if ( v4 == v3 )
    return *p1 < *p2 ? -1 : 1;
  OutputTechPriority(v4);
  v5 = OutputTechPriority(v3);
  return 2 * (v6 >= v5) - 1;
}
