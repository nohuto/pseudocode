/*
 * XREFs of ?SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A60514
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x69A5D63D (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z @ 0x69A5D8E9 (-GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_SimpleOpCompareResult@@YGJHW4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A62F8F (-_SimpleOpCompareResult@@YGJHW4tagCONDITION_OPERATION@@HPAH@Z.c)
 *     ?CompareSortKeys@@YGHPBEK0K@Z @ 0x69CF4CB7 (-CompareSortKeys@@YGHPBEK0K@Z.c)
 */

int __userpurge SortKeyCompareValues@<eax>(
        const PROPVARIANT *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const struct tagPROPVARIANT *a3,
        const struct tagPROPVARIANT *a4,
        _DWORD *a5,
        int a6,
        int *a7)
{
  int v8; // edi
  int v9; // eax
  PCWSTR v10; // eax
  const WCHAR *v11; // ecx
  _WORD *v12; // edx
  int v14; // eax
  unsigned int v15; // edx
  const WCHAR *v16; // ecx
  const unsigned __int8 *v18; // [esp+0h] [ebp-44h]
  int v19; // [esp+0h] [ebp-44h]
  unsigned int v20; // [esp+4h] [ebp-40h]
  int *v21; // [esp+4h] [ebp-40h]
  PCWSTR v22; // [esp+14h] [ebp-30h]
  PROPVARIANT v23; // [esp+18h] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+28h] [ebp-1Ch] BYREF

  v8 = 0;
  *a5 = 0;
  v9 = *a2;
  if ( v9 == 65 )
  {
    if ( *((_DWORD *)a2 + 2) == 12
      && (a3 == (const struct tagPROPVARIANT *)1
       || a3 == (const struct tagPROPVARIANT *)2
       || a3 == (const struct tagPROPVARIANT *)3
       || a3 == (const struct tagPROPVARIANT *)4
       || a3 == (const struct tagPROPVARIANT *)5
       || a3 == (const struct tagPROPVARIANT *)6) )
    {
      v10 = PropVariantToStringWithDefault(a1, &pszSubIdList);
      v11 = v10;
      if ( *v10 )
      {
        v12 = v10;
        v22 = v10 + 1;
        while ( *v12++ )
          ;
        if ( GenerateSortKeyForMatching(v11, v12 - v22, 0, &v23) )
        {
          v14 = *((_DWORD *)a2 + 3);
          v15 = 0;
          if ( (*(_BYTE *)(v14 + 8) & 2) != 0 )
          {
            v16 = L"0000000000000000000";
            v15 = 19;
          }
          else
          {
            v16 = (const WCHAR *)*((_DWORD *)a2 + 3);
            do
            {
              if ( !*(_WORD *)(v14 + 2 * v15) )
                break;
              ++v15;
            }
            while ( v15 < 2 );
          }
          if ( GenerateSortKeyForMatching(v16, v15, *(_DWORD *)(v14 + 4), &pvar) )
          {
            CompareSortKeys(pvar.bstrblobVal.pData, pvar.ulVal, v18, v20);
            v8 = _SimpleOpCompareResult((int)a4, (enum tagCONDITION_OPERATION)a5, v19, v21);
            PropVariantClear(&pvar);
          }
          PropVariantClear(&v23);
        }
      }
    }
  }
  else if ( !(_WORD)v9 )
  {
    *a5 = 1;
  }
  return v8;
}
