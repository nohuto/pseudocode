/*
 * XREFs of ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ @ 0x180288CF4
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18028510C (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x1802871C0 (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::ResetInputDialAngleParameters(InputGlobalToolHandler *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = InputDialPlatformHelpers::SetInputDialAngleParameters(*(_DWORD *)this, *((_DWORD *)this + 1));
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_QWORD *)this + 17) = *(_QWORD *)this;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E0,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
