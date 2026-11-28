/*
 * XREFs of ?SortKeyCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18023557C
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x180231684 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x1802319F4 (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x180238B7C (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 */

__int64 __fastcall SortKeyCompareValues(
        const struct tagPROPVARIANT *a1,
        const struct tagPROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  unsigned int v5; // ebx
  WCHAR *v9; // rax
  __int64 v10; // rdx
  BYTE *pData; // rax
  unsigned int v12; // edx
  BYTE *v13; // rcx
  BYTE *v14; // r8
  unsigned int ulVal; // edi
  size_t v16; // r8
  int v17; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT v20; // [rsp+38h] [rbp-40h] BYREF

  v5 = 0;
  *a5 = 0;
  if ( a1->vt == 65 )
  {
    if ( a1->lVal == 12 && (unsigned int)(a3 - 1) <= 5 )
    {
      v9 = (WCHAR *)PropVariantToStringWithDefault(a2, &pszStart);
      if ( *v9 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v9[v10] );
        if ( (unsigned int)GenerateSortKeyForMatching(v9, v10, 0, (__int64)&v20) )
        {
          pData = a1->bstrblobVal.pData;
          v12 = 0;
          if ( (pData[8] & 2) != 0 )
          {
            v13 = (BYTE *)L"0000000000000000000";
            v12 = 19;
          }
          else
          {
            v13 = a1->bstrblobVal.pData;
            v14 = v13;
            do
            {
              if ( !*(_WORD *)v14 )
                break;
              ++v12;
              v14 += 2;
            }
            while ( v12 < 2 );
          }
          if ( (unsigned int)GenerateSortKeyForMatching(v13, v12, *((_DWORD *)pData + 1), (__int64)&pvar) )
          {
            ulVal = v20.ulVal;
            v16 = v20.ulVal;
            if ( v20.lVal >= (unsigned int)pvar.lVal )
              v16 = pvar.ulVal;
            v17 = memcmp_0(v20.bstrblobVal.pData, pvar.bstrblobVal.pData, v16);
            if ( !v17 && ulVal != pvar.lVal )
              v17 = pvar.lVal < ulVal ? 1 : -1;
            v5 = _SimpleOpCompareResult(v17, a3, a4, a5);
            PropVariantClear(&pvar);
          }
          PropVariantClear(&v20);
        }
      }
    }
  }
  else if ( !a1->vt )
  {
    *a5 = 1;
  }
  return v5;
}
