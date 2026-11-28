/*
 * XREFs of sub_1800311B0 @ 0x1800311B0
 * Callers:
 *     sub_180003460 @ 0x180003460 (sub_180003460.c)
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 *     sub_18043D1E0 @ 0x18043D1E0 (sub_18043D1E0.c)
 *     sub_18043E660 @ 0x18043E660 (sub_18043E660.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 *     sub_180513770 @ 0x180513770 (sub_180513770.c)
 *     sub_18051CFF0 @ 0x18051CFF0 (sub_18051CFF0.c)
 * Callees:
 *     sub_180031268 @ 0x180031268 (sub_180031268.c)
 */

__int64 sub_1800311B0()
{
  int v0; // eax
  unsigned int v1; // ebx

  sub_180031268();
  v0 = dword_1807026A8;
  v1 = 0;
  if ( !dword_1807026A8 )
  {
    v0 = 2
       - ((unsigned int)SHCORE_123(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                          L"NavPaneShowAllFolders",
                          0LL) != 0);
    dword_1807026A8 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
