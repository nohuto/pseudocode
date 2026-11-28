/*
 * XREFs of _DownLevelGetParentLanguageName@16 @ 0x69CC4AA4
 * Callers:
 *     LookupLangID @ 0x69CC431C (LookupLangID.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     _bsearch @ 0x6997CDA4 (_bsearch.c)
 */

unsigned int __fastcall DownLevelGetParentLanguageName(void *Key, int a2, int a3, int a4)
{
  _BYTE *v4; // eax
  unsigned __int16 *v5; // edx
  unsigned int v6; // kr00_4
  size_t v8; // [esp-4h] [ebp-Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-8h]
  int (__cdecl *v10)(const void *, const void *); // [esp+4h] [ebp-4h]
  unsigned int v11; // [esp+4h] [ebp-4h]

  if ( Key && a2 && (LODWORD(v8) = CompareLangName, (v4 = bsearch(Key, &off_6982B0E8, 0x4000001B4uLL, v8, v10)) != 0) )
  {
    v5 = (&off_6982B7B8)[3 * dword_6982B7C0[3 * word_6989C058[(v4 - (_BYTE *)&off_6982B0E8) >> 2]]];
    v6 = wcslen(v5);
    if ( StringCchCopyNW(v5, v6 + 1, v9, v11) >= 0 )
      return v6 + 1;
    SetLastError(0x7Au);
  }
  else
  {
    SetLastError(0x57u);
  }
  return 0;
}
