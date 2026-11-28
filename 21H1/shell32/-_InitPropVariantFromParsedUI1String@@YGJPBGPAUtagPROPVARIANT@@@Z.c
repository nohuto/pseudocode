/*
 * XREFs of ?_InitPropVariantFromParsedUI1String@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x69A4DC28
 * Callers:
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _InitPropVariantFromParsedUI1String(unsigned __int16 *a1, PROPVARIANT *a2)
{
  unsigned __int16 *v2; // ebx
  signed int v3; // esi
  _WORD *v4; // edx
  const WCHAR *v6; // eax
  int i; // ebx
  PWSTR v8; // eax
  PROPVARIANT *v9; // edi
  const WCHAR *v10; // edi
  int v11; // eax
  const WCHAR *v12; // edi
  SIZE_T v14; // [esp-8h] [ebp-2Ch]
  unsigned int v15; // [esp+0h] [ebp-24h]
  void **v16; // [esp+4h] [ebp-20h]
  PCWSTR pszFirst; // [esp+14h] [ebp-10h] BYREF
  int v19; // [esp+18h] [ebp-Ch]
  int piRet; // [esp+1Ch] [ebp-8h] BYREF

  v2 = a1;
  v3 = -2147024809;
  *(_DWORD *)&a2->vt = 0;
  a2->decVal.Hi32 = 0;
  a2->lVal = 0;
  a2->hVal.HighPart = 0;
  if ( *a1 )
  {
    v4 = a1 + 1;
    while ( *a1++ )
      ;
    v3 = _AllocStringWorker<CTLocalAllocPolicy>(v2, a1 - v4, 2, &pszFirst);
    if ( v3 >= 0 )
    {
      v6 = pszFirst;
      for ( i = 1; v6; v6 = v8 + 2 )
      {
        v8 = StrStrW(v6, L"; ");
        if ( !v8 )
          break;
        ++i;
        *v8 = 0;
      }
      v9 = a2;
      HIDWORD(v14) = &a2->hVal.HighPart;
      LODWORD(v14) = i;
      v3 = CTCoAllocPolicy::Alloc((IMalloc *)1, v3, v14, v15, v16);
      if ( v3 >= 0 )
      {
        a2->lVal = i;
        a2->vt = 4113;
        v10 = pszFirst;
        v11 = 0;
        v19 = 0;
        if ( pszFirst )
        {
          while ( *v10 && v11 < i )
          {
            if ( !StrToIntExW(v10, 0, &piRet) || (piRet & 0xFFFFFF00) != 0 )
            {
              v3 = -2147024883;
              break;
            }
            *(_BYTE *)(v19 + a2->hVal.HighPart) = piRet;
            v12 = &v10[lstrlenW(v10)];
            v11 = ++v19;
            v10 = v12 + 1;
            if ( !v10 )
              break;
          }
        }
        if ( v3 >= 0 )
          goto LABEL_20;
        v9 = a2;
      }
      PropVariantClear(v9);
LABEL_20:
      LocalFree((HLOCAL)pszFirst);
    }
  }
  return v3;
}
