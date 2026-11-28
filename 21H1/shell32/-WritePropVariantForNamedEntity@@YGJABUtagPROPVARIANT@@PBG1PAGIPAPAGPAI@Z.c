/*
 * XREFs of ?WritePropVariantForNamedEntity@@YGJABUtagPROPVARIANT@@PBG1PAGIPAPAGPAI@Z @ 0x69A21C4F
 * Callers:
 *     ?CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG3PAPAUICondition@@@Z @ 0x69A20370 (-CreateConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12PBG.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x69A21AAA (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 */

HRESULT __userpurge WritePropVariantForNamedEntity@<eax>(
        int a1@<edx>,
        const PROPVARIANT *a2@<ecx>,
        const struct tagPROPVARIANT *a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 *a6,
        const unsigned __int16 **a7,
        unsigned __int16 **a8,
        unsigned int *a9)
{
  unsigned __int16 *v9; // esi
  const unsigned __int16 *v11; // edi
  unsigned int vt; // eax
  HRESULT result; // eax
  const wchar_t *v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // [esp+24h] [ebp-14h] BYREF
  unsigned __int16 *v18; // [esp+28h] [ebp-10h] BYREF
  LONGLONG pllRet; // [esp+2Ch] [ebp-Ch] BYREF

  v9 = a4;
  v11 = a5;
  v18 = a4;
  v17 = (unsigned int)a5;
  if ( a5 )
  {
    vt = a2->vt;
    if ( vt > 0x13 )
    {
      v15 = vt - 20;
      if ( !v15 )
      {
LABEL_9:
        result = PropVariantToInt64(a2, &pllRet);
        if ( result >= 0 )
        {
          result = StringCchPrintfExW(a4, (unsigned int)a5, &v18, &v17, 0, (WCHAR *)L"%s%I64d%s", a1, pllRet, a3);
          goto LABEL_11;
        }
LABEL_21:
        *a4 = 0;
        goto LABEL_26;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 != 10 )
          goto LABEL_20;
        result = StringCchPrintfExW(a4, (unsigned int)a5, &v18, &v17, 0, (WCHAR *)L"%s", a2->lVal);
        goto LABEL_11;
      }
    }
    else if ( vt < 0x11 )
    {
      if ( vt < 2 )
        goto LABEL_20;
      if ( vt <= 3 )
        goto LABEL_9;
      switch ( vt )
      {
        case 5u:
          result = StringCchPrintfExW(a4, (unsigned int)a5, &v18, &v17, 0, L"%s%g%s", a1, a2->dblVal, a3);
          break;
        case 0xBu:
          v14 = L"TRUE";
          if ( !a2->iVal )
            v14 = L"FALSE";
          result = StringCchPrintfExW(a4, (unsigned int)a5, &v18, &v17, 0, (WCHAR *)L"%s%s", a1, v14);
          break;
        case 0x10u:
          goto LABEL_9;
        default:
LABEL_20:
          result = -2147467259;
          goto LABEL_21;
      }
LABEL_11:
      if ( result >= 0 )
      {
        v9 = v18;
        v11 = (const unsigned __int16 *)v17;
        goto LABEL_26;
      }
      goto LABEL_21;
    }
    result = PropVariantToUInt64(a2, (ULONGLONG *)&pllRet);
    if ( result < 0 )
      goto LABEL_21;
    result = StringCchPrintfExW(a4, (unsigned int)a5, &v18, &v17, 0, L"%s%I64u%s", a1, pllRet, a3);
    goto LABEL_11;
  }
  result = -2147024774;
LABEL_26:
  if ( a6 )
    *(_DWORD *)a6 = v9;
  if ( a7 )
    *a7 = v11;
  return result;
}
