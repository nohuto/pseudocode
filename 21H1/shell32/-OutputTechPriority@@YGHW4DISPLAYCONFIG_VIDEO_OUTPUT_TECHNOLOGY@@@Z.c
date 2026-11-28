/*
 * XREFs of ?OutputTechPriority@@YGHW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x69D00917
 * Callers:
 *     ?TargetInfoSort@@YGHPBU_TargetInfo@@0J@Z @ 0x69D00990 (-TargetInfoSort@@YGHPBU_TargetInfo@@0J@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall OutputTechPriority(int a1)
{
  int result; // eax

  if ( (a1 & 0x7FFFFFFFu) >= 0xF )
    result = 11;
  else
    result = dword_6989F718[a1];
  if ( a1 >= 0 )
    result += 20;
  return result;
}
