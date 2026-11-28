/*
 * XREFs of sub_1802C0130 @ 0x1802C0130
 * Callers:
 *     sub_180157580 @ 0x180157580 (sub_180157580.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802C0130(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherUIOptions", 0x20u, a2);
}
