/*
 * XREFs of ?_RestoreDefaults@CSearchPropSheet@@AAEXXZ @ 0x69C95B51
 * Callers:
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AAEXH@Z @ 0x69C95C51 (-_UpdateAdvSearchDlg@CSearchPropSheet@@AAEXH@Z.c)
 * Callees:
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AAEXXZ @ 0x69C95A79 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AAEXXZ.c)
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AAEXPBG0HK@Z @ 0x69C95BE6 (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AAEXPBG0HK@Z.c)
 *     ?GetSearchOptionInfo@@YGJKPAPBUSEARCHOPTIONINFO@@@Z @ 0x69CEBD58 (-GetSearchOptionInfo@@YGJKPAPBUSEARCHOPTIONINFO@@@Z.c)
 */

void __thiscall CSearchPropSheet::_RestoreDefaults(CSearchPropSheet *this)
{
  unsigned int i; // esi
  const WCHAR *v3; // ecx
  unsigned int v4; // [esp+0h] [ebp-Ch]
  const struct SEARCHOPTIONINFO **v5; // [esp+4h] [ebp-8h]
  int v6; // [esp+8h] [ebp-4h]

  for ( i = 0; i < 6; ++i )
  {
    if ( GetSearchOptionInfo(v4, v5) >= 0 )
      CSearchPropSheet::_SetAdvSearchRegBoolValue(
        v3,
        *(const unsigned __int16 **)(v6 + 4),
        *(const unsigned __int16 **)(v6 + 8),
        *(_DWORD *)(v6 + 12),
        i);
  }
  SHGlobalCounterIncrement(GLOBALCOUNTER_SEARCHOPTIONS);
  CSearchPropSheet::_InitializeAdvSearchDlg(this);
}
