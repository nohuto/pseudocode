/*
 * XREFs of sub_1804796F0 @ 0x1804796F0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x18010BA00 (ShellExecuteW.c)
 */

__int64 sub_1804796F0()
{
  ShellExecuteW(0LL, 0LL, L"ms-settings:appsfeatures", 0LL, 0LL, 1);
  return 0LL;
}
