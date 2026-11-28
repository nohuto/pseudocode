/*
 * XREFs of ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x69A21AAA
 * Callers:
 *     ?WritePropVariantForNamedEntity@@YGJABUtagPROPVARIANT@@PBG1PAGIPAPAGPAI@Z @ 0x69A21C4F (-WritePropVariantForNamedEntity@@YGJABUtagPROPVARIANT@@PBG1PAGIPAPAGPAI@Z.c)
 *     ?BuildName@@YGJPBG00HHPAPAG@Z @ 0x69A8D2E2 (-BuildName@@YGJPBG00HHPAPAG@Z.c)
 *     ?SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z @ 0x69B42C46 (-SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     StringVPrintfWorkerW_0 @ 0x699880C9 (StringVPrintfWorkerW_0.c)
 *     StringExHandleOtherFlagsW @ 0x69A1EFFB (StringExHandleOtherFlagsW.c)
 */

int StringCchPrintfExW(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned int cchOriginalDestLength,
        WCHAR *cchOriginalDestLength_4,
        ...)
{
  unsigned int v6; // edx
  int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // ecx
  HRESULT v10; // eax
  unsigned __int16 *v11; // edx
  size_t v13; // [esp-Ch] [ebp-2Ch]
  size_t v14; // [esp-4h] [ebp-24h]
  wchar_t *v15; // [esp+4h] [ebp-1Ch]
  size_t *v16; // [esp+8h] [ebp-18h]
  unsigned int *v17; // [esp+Ch] [ebp-14h]
  unsigned int v18; // [esp+14h] [ebp-Ch]
  wchar_t pszDest[2]; // [esp+18h] [ebp-8h] BYREF
  size_t cbDest; // [esp+1Ch] [ebp-4h] BYREF
  va_list va; // [esp+40h] [ebp+20h] BYREF

  va_start(va, cchOriginalDestLength_4);
  v6 = cchOriginalDestLength;
  v17 = a4;
  v7 = 0;
  if ( (cchOriginalDestLength & 0x100) != 0 )
  {
    if ( a1 || !a2 )
    {
LABEL_6:
      if ( a2 <= 0x7FFFFFFF )
        goto LABEL_8;
    }
  }
  else if ( a2 )
  {
    goto LABEL_6;
  }
  v7 = -2147024809;
LABEL_8:
  if ( v7 < 0 )
  {
    if ( a2 )
      *a1 = 0;
    return v7;
  }
  v8 = a2;
  LODWORD(cbDest) = a1;
  *(_DWORD *)pszDest = a2;
  v9 = (unsigned int)cchOriginalDestLength_4;
  if ( (cchOriginalDestLength & 0x100) != 0 && !cchOriginalDestLength_4 )
    v9 = (unsigned int)&pszSubIdList;
  v7 = 0;
  if ( (cchOriginalDestLength & 0xFFFFE000) == 0 )
  {
    if ( a2 )
    {
      *(_DWORD *)pszDest = 0;
      v10 = StringVPrintfWorkerW_0(pszDest, __PAIR64__((int *)va, v9), (size_t *)HIDWORD(v14), v15, (va_list)v16);
      v9 = *(_DWORD *)pszDest;
      v7 = v10;
      v8 = a2 - *(_DWORD *)pszDest;
      v18 = a2 - *(_DWORD *)pszDest;
      *(_DWORD *)pszDest = a2 - *(_DWORD *)pszDest;
      v11 = &a1[v9];
      LODWORD(cbDest) = v11;
      if ( v7 < 0 )
      {
        v6 = cchOriginalDestLength;
        goto LABEL_24;
      }
      if ( (cchOriginalDestLength & 0x200) == 0 || v8 <= 1 || 2 * v8 <= 2 )
        goto LABEL_30;
      LODWORD(v14) = 2 * v8 - 2;
      memset(v11 + 1, (unsigned __int8)cchOriginalDestLength, v14);
      v8 = v18;
    }
    else
    {
      v6 = cchOriginalDestLength;
      if ( *(_WORD *)v9 )
      {
        v7 = a1 != 0 ? -2147024774 : -2147024809;
        goto LABEL_24;
      }
    }
LABEL_29:
    v11 = (unsigned __int16 *)cbDest;
LABEL_30:
    if ( a3 )
      *a3 = v11;
    if ( v17 )
      *v17 = v8;
    return v7;
  }
  v7 = -2147024809;
  if ( a2 )
  {
    v9 = 0;
    *a1 = 0;
  }
LABEL_24:
  if ( (v6 & 0x1C00) != 0 && a2 )
  {
    LODWORD(v14) = v6;
    HIDWORD(v13) = pszDest;
    LODWORD(v13) = &cbDest;
    StringExHandleOtherFlagsW((STRSAFE_LPWSTR)v9, v13, v14, (STRSAFE_LPWSTR *)v15, v16, (DWORD)a4);
    v8 = *(_DWORD *)pszDest;
  }
  if ( v7 >= 0 || v7 == -2147024774 )
    goto LABEL_29;
  return v7;
}
