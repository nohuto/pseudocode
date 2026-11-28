/*
 * XREFs of _VariantChangeTypeForRead@8 @ 0x69C95168
 * Callers:
 *     ?Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C93270 (-Read@CBackPropSheetPage@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall VariantChangeTypeForRead(VARIANTARG *a1, VARTYPE a2)
{
  HRESULT v3; // edi
  VARIANTARG *p_pvarSrc; // esi
  const WCHAR *bstrVal; // eax
  const WCHAR *v6; // eax
  VARIANTARG pvarSrc; // [esp+10h] [ebp-24h] BYREF
  __int16 v10; // [esp+20h] [ebp-14h] BYREF
  int piRet[2]; // [esp+28h] [ebp-Ch] BYREF

  v3 = 0;
  if ( a1->vt != a2 && a2 )
  {
    pvarSrc = *a1;
    p_pvarSrc = &pvarSrc;
    if ( pvarSrc.vt != 8 || a2 < 2u )
      goto LABEL_20;
    if ( a2 > 3u && a2 != 16 )
    {
      if ( a2 <= 0x10u )
        goto LABEL_20;
      if ( a2 <= 0x13u )
      {
LABEL_11:
        bstrVal = pvarSrc.bstrVal;
        if ( !pvarSrc.lVal )
          bstrVal = &pszSubIdList;
        if ( !StrToIntExW(bstrVal, 1, piRet) )
          goto LABEL_20;
        v10 = 23;
        goto LABEL_19;
      }
      if ( a2 != 22 )
      {
        if ( a2 == 23 )
          goto LABEL_11;
LABEL_20:
        *(_DWORD *)&a1->vt = 0;
        a1->decVal.Hi32 = 0;
        a1->lVal = 0;
        a1->cyVal.Hi = 0;
        v3 = VariantChangeType(a1, p_pvarSrc, 0, a2);
        VariantClear(&pvarSrc);
        return v3;
      }
    }
    v6 = pvarSrc.bstrVal;
    if ( !pvarSrc.lVal )
      v6 = &pszSubIdList;
    if ( !StrToIntExW(v6, 1, piRet) )
      goto LABEL_20;
    v10 = 22;
LABEL_19:
    p_pvarSrc = (VARIANTARG *)&v10;
    goto LABEL_20;
  }
  return v3;
}
