/*
 * XREFs of ?_InitPropVariantFromParsedString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x69A4DA13
 * Callers:
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetParsedStringCount@@YGKPBG@Z @ 0x69A4CD9B (-_GetParsedStringCount@@YGKPBG@Z.c)
 */

char **__fastcall _InitPropVariantFromParsedString(unsigned __int16 *a1, _DWORD *a2)
{
  WCHAR *v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // kr00_4
  int v6; // eax
  char **v7; // esi
  unsigned int ParsedStringCount; // eax
  const WCHAR *v9; // eax
  unsigned int v10; // edi
  PWSTR v11; // eax
  LPVOID v12; // eax
  LPVOID *v13; // esi
  unsigned int v15; // [esp+0h] [ebp-234h]
  unsigned __int16 *v16; // [esp+4h] [ebp-230h]
  unsigned int v18; // [esp+10h] [ebp-224h]
  PCWSTR pszStart; // [esp+14h] [ebp-220h] BYREF
  void *v20; // [esp+18h] [ebp-21Ch] BYREF
  PWSTR psz; // [esp+1Ch] [ebp-218h]
  LPVOID pv; // [esp+20h] [ebp-214h] BYREF
  char **v23; // [esp+24h] [ebp-210h]
  char v24[520]; // [esp+28h] [ebp-20Ch] BYREF

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  v3 = (WCHAR *)v24;
  pszStart = (PCWSTR)v24;
  v4 = 0;
  if ( (unsigned int)lstrlenW(a1) < 0x104 )
  {
    v6 = StringCchCopyW(260, v24, a1, v15, v16);
  }
  else
  {
    v5 = wcslen(a1);
    v6 = _AllocStringWorker<CTCoAllocPolicy>(a1, v5, v5, (char **)&pszStart);
    v3 = (WCHAR *)pszStart;
  }
  v7 = (char **)v6;
  if ( v6 >= 0 )
  {
    ParsedStringCount = _GetParsedStringCount(v3);
    v18 = ParsedStringCount;
    if ( ParsedStringCount )
    {
      pv = 0;
      v7 = (char **)ULongLongToULong(4LL * ParsedStringCount, (unsigned int *)&v20);
      if ( (int)v7 >= 0 )
      {
        v7 = (char **)CTCoAllocPolicy::Alloc(
                        (IMalloc *)1,
                        (int)v7,
                        __PAIR64__(&pv, (unsigned int)v20),
                        v15,
                        (void **)v16);
        if ( (int)v7 >= 0 )
        {
          v9 = v3;
          psz = v3;
          v10 = 0;
          v23 = (char **)pv;
          do
          {
            if ( !v9 || v10 >= v18 )
              break;
            v11 = StrChrW(v9, 0x3Bu);
            v20 = v11;
            if ( v11 )
            {
              *v11 = 0;
              v20 = v11 + 1;
            }
            StrTrimW(psz, L" ");
            if ( lstrlenW(psz) > 0 )
            {
              v7 = (char **)_AllocStringWorker<CTCoAllocPolicy>(psz, wcslen(psz), (int)psz, v23);
              if ( (int)v7 >= 0 )
              {
                ++v10;
                ++v23;
              }
            }
            v9 = (const WCHAR *)v20;
            psz = (PWSTR)v20;
          }
          while ( (int)v7 >= 0 );
          v23 = v7;
          if ( (int)v7 < 0 )
          {
            if ( v10 )
            {
              v13 = (LPVOID *)pv;
              do
                CoTaskMemFree(v13[v4++]);
              while ( v4 < v10 );
              v7 = v23;
            }
          }
          else if ( v10 )
          {
            *(_WORD *)a2 = 4127;
            v12 = pv;
            a2[2] = v10;
            a2[3] = v12;
            goto LABEL_25;
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
LABEL_25:
  if ( pszStart && pszStart != (PCWSTR)v24 )
    CoTaskMemFree((LPVOID)pszStart);
  return v7;
}
