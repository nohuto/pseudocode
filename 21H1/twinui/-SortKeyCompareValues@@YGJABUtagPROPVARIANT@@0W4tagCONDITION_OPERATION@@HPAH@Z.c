/*
 * XREFs of ?SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x1030F71E
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x1030ACA8 (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 * Callees:
 *     ?GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z @ 0x1030AF27 (-GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z.c)
 *     ?_SimpleOpCompareResult@@YGJHW4tagCONDITION_OPERATION@@HPAH@Z @ 0x10311CE9 (-_SimpleOpCompareResult@@YGJHW4tagCONDITION_OPERATION@@HPAH@Z.c)
 *     ?CompareSortKeys@@YGHPBEK0K@Z @ 0x103E19D2 (-CompareSortKeys@@YGHPBEK0K@Z.c)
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
  const unsigned __int8 *v18; // [esp+0h] [ebp-3Ch]
  int v19; // [esp+0h] [ebp-3Ch]
  unsigned int v20; // [esp+4h] [ebp-38h]
  int *v21; // [esp+4h] [ebp-38h]
  PROPVARIANT v22; // [esp+10h] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-1Ch] BYREF
  PCWSTR v24; // [esp+34h] [ebp-8h]

  v8 = 0;
  v9 = *a2;
  *a5 = 0;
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
      v10 = PropVariantToStringWithDefault(a1, &pszDefault);
      v11 = v10;
      if ( *v10 )
      {
        v12 = v10;
        v24 = v10 + 1;
        while ( *v12++ )
          ;
        if ( GenerateSortKeyForMatching(v11, v12 - v24, 0, &v22) )
        {
          v14 = *((_DWORD *)a2 + 3);
          v15 = 0;
          if ( (*(_BYTE *)(v14 + 8) & 2) != 0 )
          {
            v16 = (const WCHAR *)L"0000000000000000000";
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
          PropVariantClear(&v22);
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
