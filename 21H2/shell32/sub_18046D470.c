/*
 * XREFs of sub_18046D470 @ 0x18046D470
 * Callers:
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_180463380 @ 0x180463380 (sub_180463380.c)
 */

bool __fastcall sub_18046D470(__int64 a1, __int64 a2, char a3, __int16 a4)
{
  char v4; // bl
  const WCHAR *v6; // rdi

  v4 = 0;
  if ( (a3 & 0x10) == 0 && (a4 & 0x100) != 0 && (int)sub_180463380(*(LPCWSTR *)(a1 + 216)) >= 0 )
  {
    v6 = *(const WCHAR **)(a1 + 216);
    if ( (SHELL32_850((WCHAR *)0x26, v6) & 0xA) == 0 )
      return (SHELL32_850((WCHAR *)0x24, v6) & 0xA) == 0;
  }
  return v4;
}
