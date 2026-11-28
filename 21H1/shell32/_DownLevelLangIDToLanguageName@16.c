/*
 * XREFs of _DownLevelLangIDToLanguageName@16 @ 0x69CC4B2C
 * Callers:
 *     LookupLangID @ 0x69CC431C (LookupLangID.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     _bsearch @ 0x6997CDA4 (_bsearch.c)
 */

unsigned int __fastcall DownLevelLangIDToLanguageName(__int16 a1, int a2, int a3, int a4)
{
  unsigned __int16 **v4; // eax
  unsigned __int16 *v5; // edx
  unsigned __int16 *v6; // ecx
  int v7; // edi
  unsigned int v9; // edi
  size_t v11; // [esp-4h] [ebp-10h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-Ch]
  int (__cdecl *v13)(const void *, const void *); // [esp+4h] [ebp-8h]
  unsigned int v14; // [esp+4h] [ebp-8h]
  __int16 Key; // [esp+8h] [ebp-4h] BYREF

  Key = a1;
  if ( a2
    && (LODWORD(v11) = CompareLangIDs,
        (v4 = (unsigned __int16 **)bsearch(&Key, &off_6982B7B8, 0xC000001B4uLL, v11, v13)) != 0) )
  {
    v5 = *v4;
    v6 = *v4;
    v7 = (int)(*v4 + 1);
    while ( *v6++ )
      ;
    v9 = (((int)v6 - v7) >> 1) + 1;
    if ( StringCchCopyNW(v5, v9, v12, v14) >= 0 )
      return v9;
    SetLastError(0x7Au);
  }
  else
  {
    SetLastError(0x57u);
  }
  return 0;
}
