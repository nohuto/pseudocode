/*
 * XREFs of sub_1802CEC00 @ 0x1802CEC00
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x18010BA00 (ShellExecuteW.c)
 */

__int64 __fastcall sub_1802CEC00(__int64 a1, int a2, __int64 a3, __int64 a4, LPCWSTR lpFile)
{
  if ( a2 == 3 )
    ShellExecuteW(0LL, L"open", lpFile, 0LL, 0LL, 1);
  return 0LL;
}
