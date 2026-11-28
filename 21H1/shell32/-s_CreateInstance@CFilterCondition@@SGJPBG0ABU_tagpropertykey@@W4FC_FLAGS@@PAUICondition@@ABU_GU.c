/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065
 * Callers:
 *     ?SHCreateFilter@@YGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A215A0 (-SHCreateFilter@@YGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z.c)
 *     ?SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69A216C0 (-SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 *     ?v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69A23590 (-v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?SetCondition@CDefView@@UAGJPAUICondition@@@Z @ 0x69A453D0 (-SetCondition@CDefView@@UAGJPAUICondition@@@Z.c)
 *     ?SHCombineMultipleFilterConditions@@YGJPBGABU_tagpropertykey@@W4tagCONDITION_TYPE@@IPAPAUIFilterCondition@@ABU_GUID@@PAPAX@Z @ 0x69A53466 (-SHCombineMultipleFilterConditions@@YGJPBGABU_tagpropertykey@@W4tagCONDITION_TYPE@@IPAPAUIFilter.c)
 *     _SHCreateFilterFromFullText@20 @ 0x69A665F0 (_SHCreateFilterFromFullText@20.c)
 *     ?CreateFilterConditionRange@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@2300PAPAUIFilterCondition@@@Z @ 0x69A80B20 (-CreateFilterConditionRange@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARI.c)
 *     ?CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@0PAPAUIFilterCondition@@@Z @ 0x69A80BA6 (-CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVA.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z @ 0x69A80C7C (-CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z.c)
 *     ?IFilterCondition_SetCondition@@YGJPAUIFilterCondition@@PAUICondition@@PAPAU1@@Z @ 0x69A81B81 (-IFilterCondition_SetCondition@@YGJPAUIFilterCondition@@PAUICondition@@PAPAU1@@Z.c)
 *     ?OnGetFilterCondition@CPercentCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A826F0 (-OnGetFilterCondition@CPercentCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B43E49 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YGJIW4PROPDESC_FORMAT_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x69BBA46C (-SimpleRatingToFilterCondition@@YGJIW4PROPDESC_FORMAT_FLAGS@@PAPAUIFilterCondition@@@Z.c)
 *     _TextToFilterEx@16 @ 0x69CB5532 (_TextToFilterEx@16.c)
 *     _CreateFilterConditionFromPropertyValue@20 @ 0x69CC2753 (_CreateFilterConditionFromPropertyValue@20.c)
 *     _ExpandWordWheelFilter@16 @ 0x69CC2AA5 (_ExpandWordWheelFilter@16.c)
 * Callees:
 *     ?Release@CFilterCondition@@UAGKXZ @ 0x69A21380 (-Release@CFilterCondition@@UAGKXZ.c)
 *     ?_Initialize@CFilterCondition@@AAEJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@@Z @ 0x69A22988 (-_Initialize@CFilterCondition@@AAEJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@@Z.c)
 */

int __fastcall CFilterCondition::s_CreateInstance(
        const OLECHAR *a1,
        const OLECHAR *a2,
        const void *a3,
        int a4,
        _DWORD **a5,
        IID *riid,
        void **ppv)
{
  int v8; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v10; // eax
  void *v11; // esi
  SIZE_T v13; // [esp-4h] [ebp-18h]

  *ppv = 0;
  LODWORD(v13) = 52;
  v8 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, v13);
  v11 = v10;
  if ( v10 )
  {
    *v10 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    v10[1] = &CFilterCondition::`vftable'{for `IObjectCollection'};
    v10[2] = 1;
    v10[12] = 0;
  }
  else
  {
    v11 = 0;
  }
  if ( v11 )
  {
    if ( a1 && a5 )
      v8 = CFilterCondition::_Initialize((int)v11, a1, a2, a3, a4, a5);
    else
      v8 = 0;
    if ( v8 >= 0 )
      v8 = QISearch(v11, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    CFilterCondition::Release((CFilterCondition *)v11);
  }
  return v8;
}
