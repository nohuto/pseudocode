/*
 * XREFs of ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800E7914
 * Callers:
 *     UrlFixupW @ 0x1800E9120 (UrlFixupW.c)
 * Callees:
 *     StrCmpW @ 0x18001BB00 (StrCmpW.c)
 *     lstrlenW @ 0x18001E890 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D670 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     IsCharAlphaNumericW @ 0x180086BF0 (IsCharAlphaNumericW.c)
 */

__int64 __fastcall ColonSlashSlashW(char *a1, const unsigned __int16 *a2, char *a3, int a4)
{
  __int64 v8; // r15
  int v9; // eax
  int v10; // ebp
  int v11; // r12d
  int v12; // ebx
  const unsigned __int16 *v13; // rdi

  v8 = a4;
  StringCchCopyW(a3, a4, a1);
  v9 = lstrlenW((LPCWSTR)a1);
  v10 = v9;
  v11 = v9 + 3;
  if ( a4 > v9 + 3 )
  {
    *(_WORD *)&a3[2 * v9] = 58;
    v12 = 0;
    if ( StrCmpW((PCWSTR)a1, L"http") && StrCmpW((PCWSTR)a1, L"ftp") && StrCmpW((PCWSTR)a1, L"https") )
    {
      v12 = 1;
      *(_WORD *)&a3[2 * v10 + 2] = 0;
    }
    else
    {
      v13 = a2;
      do
      {
        if ( !*v13 )
          break;
        if ( IsCharAlphaNumericW(*v13) )
          break;
        ++v12;
        ++v13;
      }
      while ( v12 < 3 );
      *(_WORD *)&a3[2 * v10 + 2] = 47;
      *(_WORD *)&a3[2 * v10 + 4] = 47;
      *(_WORD *)&a3[2 * v11] = 0;
    }
    StringCchCatW((unsigned __int16 *)a3, v8, (char *)&a2[v12]);
  }
  return 0LL;
}
