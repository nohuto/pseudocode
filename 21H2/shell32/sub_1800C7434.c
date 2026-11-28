/*
 * XREFs of sub_1800C7434 @ 0x1800C7434
 * Callers:
 *     sub_1800C7158 @ 0x1800C7158 (sub_1800C7158.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C74C4 @ 0x1800C74C4 (sub_1800C74C4.c)
 *     ??$common_chdir@_W@@YAHQEB_W@Z @ 0x1802DBE44 (--$common_chdir@_W@@YAHQEB_W@Z.c)
 */

signed int __fastcall sub_1800C7434(__int64 a1, const WCHAR *a2, int a3)
{
  DWORD FileAttributesW; // eax
  char v7; // bl
  signed int result; // eax

  FileAttributesW = GetFileAttributesW(a2);
  v7 = FileAttributesW;
  if ( FileAttributesW != -1 || (result = sub_1800B4744(), result >= 0) )
  {
    if ( (v7 & 0x10) == 0 )
    {
LABEL_16:
      result = common_chdir<wchar_t>(a1, a2);
      if ( result >= 0 )
        return -2147024894;
      return result;
    }
    if ( (v7 & 4) != 0 && (v7 & 2) != 0 || SetFileAttributesW(a2, 6u) )
    {
      result = 0;
    }
    else
    {
      result = sub_1800B4744();
      if ( result < 0 )
        goto LABEL_8;
    }
    if ( a3 )
      result = sub_1800C74C4(a2);
  }
LABEL_8:
  if ( result == 1 || result == -2147024891 )
    goto LABEL_16;
  return result;
}
