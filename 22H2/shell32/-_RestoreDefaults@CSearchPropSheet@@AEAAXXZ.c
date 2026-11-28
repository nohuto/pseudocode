/*
 * XREFs of ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x18050D4C0
 * Callers:
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x18050D688 (-_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z.c)
 * Callees:
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x18050D5AC (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z.c)
 *     ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z @ 0x18057938C (-GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z.c)
 */

void __fastcall CSearchPropSheet::_RestoreDefaults(CSearchPropSheet *this)
{
  unsigned int i; // ebx
  CSearchPropSheet *v3; // rcx
  struct SEARCHOPTIONINFO *v4; // [rsp+48h] [rbp+10h] BYREF

  for ( i = 0; i < 6; ++i )
  {
    if ( (int)GetSearchOptionInfo(i, &v4) >= 0 )
      CSearchPropSheet::_SetAdvSearchRegBoolValue(
        v3,
        *((const unsigned __int16 **)v4 + 1),
        *((const unsigned __int16 **)v4 + 2),
        *((_DWORD *)v4 + 6),
        i);
  }
  SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
  CSearchPropSheet::_InitializeAdvSearchDlg(this);
}
