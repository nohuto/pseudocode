/*
 * XREFs of ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CGJG@Z @ 0x102A92A4
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z @ 0x102A853E (-_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z.c)
 *     ?_AppSwitchRotate@InputGlobalToolHandler@@AAEJH@Z @ 0x102A85EA (-_AppSwitchRotate@InputGlobalToolHandler@@AAEJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CGJH@Z @ 0x102A8BA3 (-_ChangeVolume@InputGlobalToolHandler@@CGJH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __fastcall InputGlobalToolHandler::_SendKeyboardVirtualKey(__int16 a1)
{
  size_t v3; // [esp-4h] [ebp-40h]
  tagINPUT pInputs; // [esp+4h] [ebp-38h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  LODWORD(v3) = 56;
  memset(&pInputs, 0, v3);
  pInputs.mi.dx = 0;
  *((_WORD *)&pInputs.type + 2) = a1;
  *((_WORD *)&pInputs.hi + 12) = a1;
  pInputs.type = 1;
  *((_DWORD *)&pInputs.hi + 5) = 1;
  *((_DWORD *)&pInputs.hi + 7) = 2;
  if ( SendInput(2u, &pInputs, 28) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
             (void *)pInputs.type,
             *(&pInputs.type + 1),
             (const char *)pInputs.mi.dx);
}
