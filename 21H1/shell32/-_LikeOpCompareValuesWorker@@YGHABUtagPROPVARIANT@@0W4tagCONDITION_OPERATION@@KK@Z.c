/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x69A6276B
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_tagpropertykey@@HHPAUIPropertyInfoProvider@@HKPAH@Z @ 0x69A5EF27 (-LikeOpCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@ABU_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z @ 0x69A5CF23 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QAEJPBGPAPAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QAEJPBG0@Z @ 0x69A5E3F7 (-HasScript@CScriptAutoDetection@@QAEJPBG0@Z.c)
 *     ?Initialize@CWordMatch@@QAEJPBGKK@Z @ 0x69A5E96D (-Initialize@CWordMatch@@QAEJPBGKK@Z.c)
 *     ?Release@CWordMatch@@UAGKXZ @ 0x69A60100 (-Release@CWordMatch@@UAGKXZ.c)
 *     ?WordMatch@CWordMatch@@QAEJPBGPAH@Z @ 0x69A60938 (-WordMatch@CWordMatch@@QAEJPBGPAH@Z.c)
 */

BOOL __userpurge _LikeOpCompareValuesWorker@<eax>(
        const PROPVARIANT *a1@<edx>,
        const PROPVARIANT *a2@<ecx>,
        const struct tagPROPVARIANT *a3,
        LCID Locale,
        enum tagCONDITION_OPERATION a5,
        unsigned int a6,
        unsigned int a7)
{
  LPCWSTR v7; // ebx
  const WCHAR *v9; // eax
  const unsigned __int16 *v10; // ecx
  const WCHAR *v11; // esi
  HANDLE ProcessHeap; // eax
  CWordMatch *v13; // eax
  CWordMatch *v14; // esi
  const WCHAR *v15; // edi
  DWORD v16; // eax
  enum tagCONDITION_OPERATION v17; // eax
  HRESULT v18; // eax
  bool v19; // zf
  SIZE_T v21; // [esp-4h] [ebp-28h]
  WCHAR *pszText; // [esp+14h] [ebp-10h]
  LPCWSTR pszTexta; // [esp+14h] [ebp-10h]
  LPCWSTR lpStringValue; // [esp+18h] [ebp-Ch] BYREF
  LPCWSTR pszFile; // [esp+1Ch] [ebp-8h] BYREF

  v7 = 0;
  lpStringValue = 0;
  pszFile = PropVariantToStringWithDefault(a1, &pszSubIdList);
  v9 = PropVariantToStringWithDefault(a2, &pszSubIdList);
  v11 = v9;
  pszText = (WCHAR *)v9;
  if ( a3 != (const struct tagPROPVARIANT *)7 )
  {
    if ( a3 == (const struct tagPROPVARIANT *)8 )
    {
      v15 = pszFile;
      v16 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != (const struct tagPROPVARIANT *)9 )
      {
        if ( a3 == (const struct tagPROPVARIANT *)10 )
          return FindNLSString(Locale, a5 | 0x400000, pszFile, -1, v9, -1, 0) < 0;
        if ( a3 == (const struct tagPROPVARIANT *)11 )
          return PathMatchSpecExW(pszFile, v9, 0) == 0;
        if ( (unsigned int)&a3[-1].decVal.Hi32 <= 1 )
        {
          LODWORD(v21) = 548;
          ProcessHeap = GetProcessHeap();
          v13 = (CWordMatch *)HeapAlloc(ProcessHeap, 8u, v21);
          v14 = v13;
          if ( v13 )
          {
            *((_DWORD *)v13 + 132) = 0;
            *(_DWORD *)v13 = &CWordMatch::`vftable';
            *((_DWORD *)v13 + 1) = 1;
            *((_DWORD *)v13 + 134) = a3;
          }
          else
          {
            v14 = 0;
          }
          if ( v14 )
          {
            if ( CWordMatch::Initialize(v14, pszText, Locale, a5) >= 0 )
            {
              CWordMatch::WordMatch(v14, pszFile, (int *)&lpStringValue);
              v7 = lpStringValue;
            }
            CWordMatch::Release(v14);
          }
        }
        return (BOOL)v7;
      }
      v15 = pszFile;
      v16 = a5 | 0x400000;
    }
    return FindNLSString(Locale, v16, v15, -1, v11, -1, 0) >= 0;
  }
  v17 = a5;
  v15 = pszFile;
  if ( Locale != 1042 )
  {
LABEL_26:
    v16 = v17 | 0x100000;
    return FindNLSString(Locale, v16, v15, -1, v11, -1, 0) >= 0;
  }
  if ( CScriptAutoDetection::HasScript(&g_scriptAutoDetection, pszFile, v10) )
    goto LABEL_25;
  v18 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          &g_koreanDecomposition,
          pszFile,
          (unsigned __int16 **)&pszFile);
  v19 = v18 == 0;
  if ( v18 >= 0 )
  {
    pszTexta = (LPCWSTR)CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                          &g_koreanDecomposition,
                          v11,
                          (unsigned __int16 **)&lpStringValue);
    if ( (int)pszTexta >= 0 )
    {
      v7 = (LPCWSTR)(FindNLSString(0x412u, a5 | 0x100000, pszFile, -1, lpStringValue, -1, 0) >= 0);
      CoTaskMemFree((LPVOID)lpStringValue);
    }
    CoTaskMemFree((LPVOID)pszFile);
    v19 = pszTexta == 0;
  }
  if ( !v19 )
  {
LABEL_25:
    v17 = a5;
    goto LABEL_26;
  }
  return (BOOL)v7;
}
