/*
 * XREFs of sub_1800572C4 @ 0x1800572C4
 * Callers:
 *     sub_180057144 @ 0x180057144 (sub_180057144.c)
 *     sub_180389B20 @ 0x180389B20 (sub_180389B20.c)
 * Callees:
 *     <none>
 */

bool sub_1800572C4()
{
  int v0; // eax

  v0 = dword_1807027F0;
  if ( !dword_1807027F0 )
  {
    v0 = 2
       - ((unsigned int)SHCORE_123(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                          L"ForceHomeGroupOn",
                          0LL) != 0);
    dword_1807027F0 = v0;
  }
  return v0 == 1;
}
