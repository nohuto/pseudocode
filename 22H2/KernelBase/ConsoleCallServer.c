/*
 * XREFs of ConsoleCallServer @ 0x18004A284
 * Callers:
 *     GetCurrentConsoleFontEx @ 0x1800466B0 (GetCurrentConsoleFontEx.c)
 *     GetConsoleWindow @ 0x180048730 (GetConsoleWindow.c)
 *     GetConsoleCP @ 0x180048790 (GetConsoleCP.c)
 *     SetConsoleCursorPosition @ 0x180048C30 (SetConsoleCursorPosition.c)
 *     SetTEBLangID @ 0x18004A08C (SetTEBLangID.c)
 *     SetConsoleTextAttribute @ 0x18004A0D0 (SetConsoleTextAttribute.c)
 *     GetConsoleScreenBufferInfoEx @ 0x18004A180 (GetConsoleScreenBufferInfoEx.c)
 *     GetNumberOfConsoleInputEvents @ 0x180081D40 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180081E90 (FlushConsoleInputBuffer.c)
 *     GetConsoleCursorInfo @ 0x18008E1A0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x18008E210 (GetLargestConsoleWindowSize.c)
 *     GetConsoleAliasExesLengthInternal @ 0x18011C850 (GetConsoleAliasExesLengthInternal.c)
 *     CreateConsoleScreenBuffer @ 0x18011DD50 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x18011DFE8 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x18011E600 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x18011E630 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleDisplayMode @ 0x18011E6C0 (GetConsoleDisplayMode.c)
 *     GetConsoleFontSize @ 0x18011E730 (GetConsoleFontSize.c)
 *     GetConsoleHistoryInfo @ 0x18011E790 (GetConsoleHistoryInfo.c)
 *     GetConsoleSelectionInfo @ 0x18011E8B0 (GetConsoleSelectionInfo.c)
 *     GetNumberOfConsoleMouseButtons @ 0x18011E990 (GetNumberOfConsoleMouseButtons.c)
 *     ScrollConsoleScreenBufferInternal @ 0x18011EA24 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x18011EB00 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x18011EB60 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x18011EBD0 (SetConsoleCursorInfo.c)
 *     SetConsoleHistoryInfo @ 0x18011EC70 (SetConsoleHistoryInfo.c)
 *     SetConsoleOutputCP @ 0x18011ECF0 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x18011ED70 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x18011EE60 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x18011EEC0 (SetConsoleWindowInfo.c)
 *     SetCurrentConsoleFontEx @ 0x18011EF30 (SetCurrentConsoleFontEx.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18004A508 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
