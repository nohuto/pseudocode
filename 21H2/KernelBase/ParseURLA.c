/*
 * XREFs of ParseURLA @ 0x1800E8620
 * Callers:
 *     PathIsURLA @ 0x1800FC750 (PathIsURLA.c)
 * Callees:
 *     lstrlenA @ 0x180032670 (lstrlenA.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800E7E94 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x1800E8368 (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 */

HRESULT __stdcall ParseURLA(LPCSTR pcszURL, PARSEDURLA *ppu)
{
  HRESULT v3; // ebx
  const char *SchemeA; // rax
  const char *v5; // rsi
  __int64 v6; // rbx
  unsigned int v7; // edx
  UINT v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rcx
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147024809;
  if ( pcszURL )
  {
    if ( ppu )
    {
      if ( ppu->cbSize == 40 )
      {
        v3 = -2147217407;
        SchemeA = FindSchemeA((char *)pcszURL, &v12);
        ppu->pszProtocol = SchemeA;
        v5 = SchemeA;
        if ( SchemeA )
        {
          v6 = v12;
          v7 = v12;
          ppu->cchProtocol = v12;
          v8 = SchemeTypeFromStringA(SchemeA, v7);
          ppu->nScheme = v8;
          v9 = &v5[v6 + 1];
          ppu->pszSuffix = v9;
          v10 = v9;
          if ( v8 == 9 && *v9 == 47 && v5[v6 + 2] == 47 )
          {
            v10 = &v5[v6 + 3];
            ppu->pszSuffix = v10;
            if ( *v10 == 47 )
              ppu->pszSuffix = ++v10;
          }
          ppu->cchSuffix = lstrlenA(v10);
          return 0;
        }
      }
    }
  }
  return v3;
}
