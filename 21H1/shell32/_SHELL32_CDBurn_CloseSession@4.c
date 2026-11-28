/*
 * XREFs of _SHELL32_CDBurn_CloseSession@4 @ 0x69AD4180
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_CloseSession@@YGXH@Z @ 0x69C1C1D5 (-CDBurn_CloseSession@@YGXH@Z.c)
 */

void __stdcall SHELL32_CDBurn_CloseSession(int a1)
{
  int savedregs; // [esp+0h] [ebp+0h]

  CDBurn_CloseSession(savedregs);
}
