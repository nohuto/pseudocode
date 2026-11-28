/*
 * XREFs of ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CGJGG@Z @ 0x102A9214
 * Callers:
 *     ?_JumpToNextAccessibleElement@InputGlobalToolHandler@@CGJH@Z @ 0x102A903F (-_JumpToNextAccessibleElement@InputGlobalToolHandler@@CGJH@Z.c)
 *     ?_NavigateNextPage@InputGlobalToolHandler@@CGJH@Z @ 0x102A90A5 (-_NavigateNextPage@InputGlobalToolHandler@@CGJH@Z.c)
 *     ?_SelectAccessibleElement@InputGlobalToolHandler@@CGJXZ @ 0x102A91E3 (-_SelectAccessibleElement@InputGlobalToolHandler@@CGJXZ.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CGJPBGH@Z @ 0x102A96A3 (-_UndoRedo@InputGlobalToolHandler@@CGJPBGH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __fastcall InputGlobalToolHandler::_SendKeyboardKeyCombo(__int16 a1, __int16 a2)
{
  size_t v5; // [esp-4h] [ebp-80h]
  tagINPUT pInputs; // [esp+8h] [ebp-74h] BYREF
  int v7; // [esp+40h] [ebp-3Ch]
  __int16 v8; // [esp+44h] [ebp-38h]
  int v9; // [esp+48h] [ebp-34h]
  int v10; // [esp+5Ch] [ebp-20h]
  __int16 v11; // [esp+60h] [ebp-1Ch]
  int v12; // [esp+64h] [ebp-18h]
  int retaddr; // [esp+80h] [ebp+4h]

  LODWORD(v5) = 112;
  memset(&pInputs, 0, v5);
  pInputs.mi.dx = 0;
  *((_DWORD *)&pInputs.hi + 7) = 0;
  *((_WORD *)&pInputs.type + 2) = a1;
  pInputs.type = 1;
  v9 = 2;
  v12 = 2;
  *((_DWORD *)&pInputs.hi + 5) = 1;
  *((_WORD *)&pInputs.hi + 12) = a2;
  v7 = 1;
  v8 = a2;
  v10 = 1;
  v11 = a1;
  if ( SendInput(4u, &pInputs, 28) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
             (void *)pInputs.type,
             *(&pInputs.type + 1),
             (const char *)pInputs.mi.dx);
}
