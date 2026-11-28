/*
 * XREFs of ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QAEJXZ @ 0x102A80A7
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5191 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SGJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x102A6E72 (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SGJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 */

void *__thiscall InputGlobalToolHandler::ResetInputDialAngleParameters(InputGlobalToolHandler *this)
{
  void *v2; // eax
  void *v3; // edi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)InputDialPlatformHelpers::SetInputDialAngleParameters(*(_DWORD *)this, *((_DWORD *)this + 1));
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    *((_DWORD *)this + 20) = *(_DWORD *)this;
    *((_DWORD *)this + 21) = *((_DWORD *)this + 1);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      736,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v2,
      v5,
      v6,
      savedregs);
    return v3;
  }
}
