/*
 * XREFs of _AssocGetKindFromCoercedKinds@12 @ 0x69A72A12
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z @ 0x69AC0190 (-CreateAssoc@CFileAssocList@@UAEJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __fastcall AssocGetKindFromCoercedKinds(PCWSTR pszStart, int a2, char **a3)
{
  const WCHAR *v3; // esi
  int v4; // ebx
  int v5; // edi
  PWSTR v6; // eax
  int v7; // ecx
  unsigned int v8; // kr00_4

  v3 = pszStart;
  v4 = a2;
  *a3 = 0;
  v5 = -2147023741;
  if ( *pszStart )
  {
    if ( a2 )
    {
      while ( v3 )
      {
        v3 = StrChrW(v3, 0x3Bu);
        if ( v3 )
        {
          do
            ++v3;
          while ( *v3 == 32 );
        }
        if ( !--v4 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      if ( v3 && *v3 )
      {
        v6 = StrChrW(v3, 0x3Bu);
        if ( v6 )
          return _AllocStringWorker<CTCoAllocPolicy>(v3, v6 - v3, v7, a3);
        v8 = wcslen(v3);
        return _AllocStringWorker<CTCoAllocPolicy>(v3, v8, v8, a3);
      }
    }
  }
  return v5;
}
