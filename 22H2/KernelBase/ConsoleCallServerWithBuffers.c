/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x18004A028
 * Callers:
 *     SetConsoleTitleInternal @ 0x180046648 (SetConsoleTitleInternal.c)
 *     GetConsoleInput @ 0x180049F84 (GetConsoleInput.c)
 *     AddConsoleAliasInternal @ 0x18011C540 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x18011C6E0 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x18011C7C0 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x18011C8D0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x18011CA30 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x18011CAF0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x18011CBC0 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x18011CC90 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x18011CF44 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x18011D0A0 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x18011E2B0 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x18011E3AC (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x18011E550 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x18011E810 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18004A508 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServerWithBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, a5, a6, a7, a8);
}
