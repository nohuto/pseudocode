/*
 * XREFs of ?RefreshInputDialAngleParameters@InputDialMenuStateModel@@QAEJXZ @ 0x102A1F84
 * Callers:
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UAGJXZ @ 0x1028FE40 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SGJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x102A6E72 (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SGJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 */

void *__thiscall InputDialMenuStateModel::RefreshInputDialAngleParameters(InputDialMenuStateModel *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)InputDialPlatformHelpers::SetInputDialAngleParameters(
                 *(_DWORD *)(*((_DWORD *)this + 49) + 80),
                 *(_DWORD *)(*((_DWORD *)this + 49) + 84));
  v2 = v1;
  if ( (int)v1 >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      790,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v1,
      v4,
      v5,
      savedregs);
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1600,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v2,
    v4,
    v5,
    savedregs);
  return v2;
}
