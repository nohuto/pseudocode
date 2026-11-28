/*
 * XREFs of _AssocCoerceKinds@8 @ 0x69A7271F
 * Callers:
 *     _AssocGetKindsForExtension@12 @ 0x69A72AA5 (_AssocGetKindsForExtension@12.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall AssocCoerceKinds(PCWSTR psz, PWSTR *ppszOut)
{
  HRESULT inited; // esi
  HRESULT v4; // eax
  int v5; // eax
  unsigned int v6; // kr00_4
  PROPVARIANT ppropvar; // [esp+Ch] [ebp-14h] BYREF

  if ( *psz )
  {
    *ppszOut = 0;
    memset(&ppropvar, 0, sizeof(ppropvar));
    inited = InitPropVariantFromStringAsVector(psz, &ppropvar);
    if ( inited < 0 )
      return inited;
    v4 = PSCoerceToCanonicalValue(&PKEY_Kind, &ppropvar);
    inited = v4;
    if ( v4 < 0 )
    {
      if ( v4 != -2147221008 )
      {
LABEL_9:
        PropVariantClear(&ppropvar);
        return inited;
      }
      v6 = wcslen(psz);
      v5 = _AllocStringWorker<CTCoAllocPolicy>(psz, v6, v6, (char **)ppszOut);
    }
    else
    {
      v5 = PropVariantToStringAlloc(&ppropvar, ppszOut);
    }
    inited = v5;
    goto LABEL_9;
  }
  return _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, (int)psz, (char **)ppszOut);
}
