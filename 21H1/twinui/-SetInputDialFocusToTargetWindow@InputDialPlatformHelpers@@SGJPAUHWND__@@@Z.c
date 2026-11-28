/*
 * XREFs of ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z @ 0x102A6EC2
 * Callers:
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AAEJ_N_K@Z @ 0x1028ECE1 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AAEJ_N_K@Z.c)
 *     ?InvokeDispatched@CInputDialExperienceManager@@UAGJ_K@Z @ 0x1028EDC0 (-InvokeDispatched@CInputDialExperienceManager@@UAGJ_K@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJABUInputDialAppToolsInfo@@@Z @ 0x102A5C46 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJABUInputDialAppToolsInfo@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x102A6EF1 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@W4tagINTERACTIVECTRL_PR.c)
 */

void *__cdecl InputDialPlatformHelpers::SetInputDialFocusToTargetWindow()
{
  void *v0; // eax
  void *v1; // esi
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v0 = (void *)InputDialPlatformHelpers::SetInputDialFocusToTargetWindow();
  v1 = v0;
  if ( (int)v0 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    48,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    v0,
    v3,
    v4,
    savedregs);
  return v1;
}
