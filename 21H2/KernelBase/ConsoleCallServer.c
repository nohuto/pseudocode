/*
 * XREFs of ConsoleCallServer @ 0x18004A294
 * Callers:
 *     GetCurrentConsoleFontEx @ 0x1800466C0 (GetCurrentConsoleFontEx.c)
 *     GetConsoleWindow @ 0x180048740 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x1800487A0 (GetConsoleCP.c)
 *     SetConsoleCursorPosition @ 0x180048C40 (SetConsoleCursorPosition.c)
 *     SetTEBLangID @ 0x18004A09C (SetTEBLangID.c)
 *     SetConsoleTextAttribute @ 0x18004A0E0 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x18004A190 (GetConsoleScreenBufferInfoEx.c)
 *     GetNumberOfConsoleInputEvents @ 0x180081D50 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180081EA0 (FlushConsoleInputBuffer.c)
 *     GetConsoleCursorInfo @ 0x18008E1B0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x18008E220 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x18011CD40 (GetConsoleAliasExesLengthInternal.c)
 *     CreateConsoleScreenBuffer @ 0x18011E240 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x18011E4D8 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x18011EAF0 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x18011EB20 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x18011EBB0 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x18011EC20 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x18011EC80 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x18011EDA0 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x18011EE80 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x18011EF14 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x18011EFF0 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x18011F050 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x18011F0C0 (SetConsoleCursorInfo.c)
 *     SetConsoleHistoryInfo @ 0x18011F160 (SetConsoleHistoryInfo.c)
 *     SetConsoleOutputCP @ 0x18011F1E0 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x18011F260 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x18011F350 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x18011F3B0 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x18011F420 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18004A518 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
