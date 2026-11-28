/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x18004A038
 * Callers:
 *     SetConsoleTitleInternal @ 0x180046658 (SetConsoleTitleInternal.c)
 *     GetConsoleInput @ 0x180049F94 (GetConsoleInput.c)
 *     AddConsoleAliasInternal @ 0x18011CA30 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x18011CBD0 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasExesInternal @ 0x18011CCB0 (GetConsoleAliasExesInternal.c)
 *     GetConsoleAliasInternal @ 0x18011CDC0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x18011CF20 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x18011CFE0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x18011D0B0 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x18011D180 (GetConsoleCommandHistoryLengthInternal.c)
 *     GetConsoleTitleInternal2 @ 0x18011D434 (GetConsoleTitleInternal2.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x18011D590 (SetConsoleNumberOfCommandsInternal.c)
 *     ReadConsoleOutputString @ 0x18011E7A0 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x18011E89C (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x18011EA40 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x18011ED00 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18004A518 (ConsoleCallServerGeneric.c)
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
