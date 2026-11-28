/*
 * XREFs of ?_IsLegacyParsingPath@COtherUsersFolder@@AAEJPBGPAPAG1@Z @ 0x69B6AA1E
 * Callers:
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A718 (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall COtherUsersFolder::_IsLegacyParsingPath(
        COtherUsersFolder *this,
        WCHAR *pszStart,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  PWSTR v4; // eax
  PWSTR v5; // ebx
  signed int v6; // esi

  *a3 = 0;
  *a4 = 0;
  v4 = StrChrW(pszStart, 0x3Au);
  v5 = v4;
  if ( !v4 )
    return 1;
  v6 = _AllocStringWorker<CTLocalAllocPolicy>(pszStart, v4 - pszStart, 1, a3);
  if ( v6 >= 0 )
  {
    v6 = _AllocStringWorker<CTLocalAllocPolicy>(v5 + 1, wcslen(v5 + 1), 1, a4);
    if ( v6 < 0 )
    {
      LocalFree(*a3);
      *a3 = 0;
    }
  }
  return v6;
}
