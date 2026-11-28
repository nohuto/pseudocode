/*
 * XREFs of sub_180479A70 @ 0x180479A70
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x18010BA00 (ShellExecuteW.c)
 */

__int64 sub_180479A70()
{
  ShellExecuteW(0LL, 0LL, L"ms-settings:about", 0LL, 0LL, 1);
  return 0LL;
}
