/*
 * XREFs of ?GetSearchOptionValue@@YGHK@Z @ 0x69A3FA87
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AAEXXZ @ 0x69C95A79 (-_InitializeAdvSearchDlg@CSearchPropSheet@@AAEXXZ.c)
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AAEXPBG0HK@Z @ 0x69C95BE6 (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AAEXPBG0HK@Z.c)
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 * Callees:
 *     <none>
 */

int __fastcall GetSearchOptionValue(unsigned int a1)
{
  int v1; // edi
  int *v2; // ebx
  unsigned int i; // esi
  int BoolValueFromHKCUHKLM; // eax
  int Value; // [esp+8h] [ebp-4h]

  v1 = 0;
  if ( a1 < 6 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
    if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
    {
      v2 = `GetSearchOptionValue'::`2'::s_rgCachedValues;
      for ( i = 0; i < 30; i += 5 )
      {
        BoolValueFromHKCUHKLM = dword_6982694C[i];
        if ( !dword_69826950[i] )
          BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(off_69826944[i], (&off_69826948)[i], dword_6982694C[i]);
        *v2++ = BoolValueFromHKCUHKLM;
      }
      `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
    }
    return `GetSearchOptionValue'::`2'::s_rgCachedValues[a1];
  }
  return v1;
}
