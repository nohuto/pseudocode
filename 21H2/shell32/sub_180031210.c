/*
 * XREFs of sub_180031210 @ 0x180031210
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 *     sub_1800337B0 @ 0x1800337B0 (sub_1800337B0.c)
 *     sub_18005DD0C @ 0x18005DD0C (sub_18005DD0C.c)
 *     sub_18043D1E0 @ 0x18043D1E0 (sub_18043D1E0.c)
 *     sub_18043E660 @ 0x18043E660 (sub_18043E660.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_180031268 @ 0x180031268 (sub_180031268.c)
 */

__int64 sub_180031210()
{
  int v0; // eax
  unsigned int v1; // ebx

  sub_180031268();
  v0 = dword_1807026AC;
  v1 = 0;
  if ( !dword_1807026AC )
  {
    v0 = 2
       - ((unsigned int)SHCORE_123(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                          L"NavPaneExpandToCurrentFolder",
                          0LL) != 0);
    dword_1807026AC = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
