/*
 * XREFs of sub_1801E94F4 @ 0x1801E94F4
 * Callers:
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_180140340 @ 0x180140340 (sub_180140340.c)
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     sub_1801E97E8 @ 0x1801E97E8 (sub_1801E97E8.c)
 *     sub_18025ADF0 @ 0x18025ADF0 (sub_18025ADF0.c)
 *     sub_180267D18 @ 0x180267D18 (sub_180267D18.c)
 *     sub_180298580 @ 0x180298580 (sub_180298580.c)
 *     SHELL32_945 @ 0x18029F8A0 (SHELL32_945.c)
 *     sub_1803486E8 @ 0x1803486E8 (sub_1803486E8.c)
 *     sub_18037B9AC @ 0x18037B9AC (sub_18037B9AC.c)
 *     sub_180411A30 @ 0x180411A30 (sub_180411A30.c)
 *     sub_180411B60 @ 0x180411B60 (sub_180411B60.c)
 *     sub_18041FCC4 @ 0x18041FCC4 (sub_18041FCC4.c)
 *     sub_18043CAD0 @ 0x18043CAD0 (sub_18043CAD0.c)
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 *     sub_1805099A8 @ 0x1805099A8 (sub_1805099A8.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801E94F4(HMODULE hModule, unsigned int a2, __int64 a3, const WCHAR **a4, _WORD *a5)
{
  char v5; // bl
  char v7; // si
  HRSRC Resource; // rax
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int16 v14; // ax
  const WCHAR *v15; // rcx

  v5 = 0;
  *a4 = 0LL;
  v7 = a2;
  if ( a5 )
    *a5 = 0;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a2 >> 4) + 1), 0);
  if ( Resource )
  {
    v10 = LoadResource(hModule, Resource);
    if ( v10 )
    {
      v11 = (unsigned __int16 *)LockResource(v10);
      if ( v11 )
      {
        v12 = v7 & 0xF;
        if ( v12 )
        {
          v13 = v12;
          do
          {
            v11 += *v11 + 1;
            --v13;
          }
          while ( v13 );
        }
        v14 = *v11;
        if ( *v11 )
          v15 = v11 + 1;
        else
          v15 = &pszStart;
        *a4 = v15;
        if ( a5 )
          *a5 = v14;
        return 1;
      }
    }
  }
  return v5;
}
