/*
 * XREFs of sub_1802C0100 @ 0x1802C0100
 * Callers:
 *     sub_180157510 @ 0x180157510 (sub_180157510.c)
 *     sub_180157520 @ 0x180157520 (sub_180157520.c)
 *     sub_180157530 @ 0x180157530 (sub_180157530.c)
 *     sub_180157540 @ 0x180157540 (sub_180157540.c)
 *     sub_180157550 @ 0x180157550 (sub_180157550.c)
 *     sub_180157560 @ 0x180157560 (sub_180157560.c)
 *     sub_180157570 @ 0x180157570 (sub_180157570.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802C0100(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, a2);
}
