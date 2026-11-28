/*
 * XREFs of SHELL32_2000 @ 0x18029FB90
 * Callers:
 *     SHELL32_945 @ 0x18029F8A0 (SHELL32_945.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_2000(__int64 a1, __int64 a2)
{
  return ShellMessageBoxWrapW(0LL, a1, a2);
}
