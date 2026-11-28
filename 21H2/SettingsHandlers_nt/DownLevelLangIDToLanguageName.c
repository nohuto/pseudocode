/*
 * XREFs of DownLevelLangIDToLanguageName @ 0x1801D44FC
 * Callers:
 *     LookupLangID @ 0x1801D41B4 (LookupLangID.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180060754 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     bsearch @ 0x18022814C (bsearch.c)
 */

__int64 __fastcall DownLevelLangIDToLanguageName(__int16 a1, char *a2, int a3)
{
  __int64 v3; // rsi
  char **v5; // rax
  DWORD v6; // ecx
  char *v8; // r8
  __int64 v9; // rbx
  __int16 Key; // [rsp+40h] [rbp+8h] BYREF

  Key = a1;
  v3 = a3;
  if ( !a2 && a3
    || (v5 = (char **)bsearch(
                        &Key,
                        &off_18027B750,
                        0x1B4uLL,
                        0x10uLL,
                        (_CoreCrtNonSecureSearchSortCompareFunction)CompareLangIDs)) == 0LL )
  {
    v6 = 87;
LABEL_5:
    SetLastError(v6);
    return 0LL;
  }
  v8 = *v5;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)&v8[2 * v9] );
  if ( a2 && (int)StringCchCopyNW(a2, v3, v8, v9 + 1) < 0 )
  {
    v6 = 122;
    goto LABEL_5;
  }
  return (unsigned int)(v9 + 1);
}
