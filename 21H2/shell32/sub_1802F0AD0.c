/*
 * XREFs of sub_1802F0AD0 @ 0x1802F0AD0
 * Callers:
 *     sub_1800EFDA0 @ 0x1800EFDA0 (sub_1800EFDA0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 */

bool __fastcall sub_1802F0AD0(__int64 a1, const WCHAR *a2, char *a3)
{
  char v3; // di
  int v6; // ebx
  LPCWCH *i; // rsi

  v3 = 0;
  v6 = 0;
  for ( i = (LPCWCH *)&off_1805F8D40; CompareStringOrdinal(a2, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned int)++v6 >= 0xB )
      return v3;
  }
  return (int)sub_180093F10(
                a3,
                260LL,
                (const char *)L"%%SystemRoot%%\\system32\\rundll32.exe %%SystemRoot%%\\system32\\shell32.dll,Control_RunDLL %s",
                *(&off_1805F8D40 + 2 * v6 + 1)) >= 0;
}
