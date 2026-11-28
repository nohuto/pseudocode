/*
 * XREFs of ?OutputTechPriority@@YGHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x103D45B3
 * Callers:
 *     ?TargetInfoSort@@YGHPBU_TargetInfo@@0J@Z @ 0x103D4770 (-TargetInfoSort@@YGHPBU_TargetInfo@@0J@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall OutputTechPriority(int a1)
{
  int result; // eax

  if ( (a1 & 0x7FFFFFFFu) >= 0xF )
    result = 11;
  else
    result = dword_10094C34[a1];
  if ( a1 >= 0 )
    result += 20;
  return result;
}
