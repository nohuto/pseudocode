/*
 * XREFs of ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x1801C6CEC
 * Callers:
 *     ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x1801C6E74 (-SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005BA34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x1801C3D2C (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 */

_BOOL8 __fastcall GenerateSortKeyForMatching(IMalloc *a1, int a2, int a3, __int64 a4)
{
  LPWSTR v4; // rdi
  __int64 cchDest; // rbp
  _BOOL8 result; // rax
  DWORD v11; // r14d
  int v12; // eax
  IMalloc *v13; // rcx
  char v14; // bl
  int v15; // ecx
  __int64 v16; // rax
  LPWSTR lpDestStr[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0LL;
  lpDestStr[0] = 0LL;
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  if ( a3 == 3 )
  {
    LODWORD(cchDest) = 1;
    CTCoAllocPolicy::Alloc(a1, 1, 1uLL, (void **)lpDestStr);
LABEL_3:
    v4 = lpDestStr[0];
    goto LABEL_4;
  }
  v11 = ((unsigned int)GetSystemDiacriticSensitivity() == 0 ? 2 : 0) | 0x8030409;
  v12 = LCMapStringW(0x400u, v11, (LPCWSTR)a1, a2, 0LL, 0);
  cchDest = v12;
  if ( v12 > 0 )
  {
    v14 = 1;
    if ( (int)CTCoAllocPolicy::Alloc(v13, 1, v12, (void **)lpDestStr) < 0 )
      goto LABEL_3;
    v4 = lpDestStr[0];
    if ( LCMapStringW(0x400u, v11, (LPCWSTR)a1, a2, lpDestStr[0], cchDest) )
    {
      if ( (unsigned int)(a3 - 1) <= 1 )
      {
        v15 = 1;
        if ( cchDest > 1 )
        {
          v16 = 1LL;
          while ( *((_BYTE *)v4 + v16) != 1 )
          {
            ++v15;
            if ( ++v16 >= cchDest )
              goto LABEL_4;
          }
          if ( a3 == 1 )
            v14 = -1;
          *((_BYTE *)v4 + v15 - 1) += v14;
        }
      }
    }
    else
    {
      LODWORD(cchDest) = 0;
      CoTaskMemFree(v4);
      v4 = 0LL;
    }
  }
LABEL_4:
  result = v4 != 0LL;
  if ( v4 )
  {
    *(_DWORD *)(a4 + 8) = cchDest;
    *(_WORD *)a4 = 65;
    *(_QWORD *)(a4 + 16) = v4;
  }
  return result;
}
