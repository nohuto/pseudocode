/*
 * XREFs of LookupLangID @ 0x69CC431C
 * Callers:
 *     _LoadMUILibraryW@12 @ 0x69CC45F6 (_LoadMUILibraryW@12.c)
 * Callees:
 *     LookupPreVistaLangId @ 0x69CC4368 (LookupPreVistaLangId.c)
 *     _DownLevelGetParentLanguageName@16 @ 0x69CC4AA4 (_DownLevelGetParentLanguageName@16.c)
 *     _DownLevelLangIDToLanguageName@16 @ 0x69CC4B2C (_DownLevelLangIDToLanguageName@16.c)
 */

int __fastcall LookupLangID(int a1, void *a2, int a3, _WORD *a4)
{
  int v5; // ecx

  if ( !a2 || !a3 || !DownLevelLangIDToLanguageName(a1, a1) )
    return 0;
  DownLevelGetParentLanguageName(a2, v5, v5);
  if ( a4 )
  {
    *a4 = 0;
    LookupPreVistaLangId((wchar_t *)a2, a4);
  }
  return 1;
}
