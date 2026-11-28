/*
 * XREFs of ?GetSearchOptionValue@@YAHK@Z @ 0x18020A790
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x18010A9A0 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1802263B0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x18050D34C (-_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z @ 0x18050D5AC (-_SetAdvSearchRegBoolValue@CSearchPropSheet@@AEAAXPEBG0HK@Z.c)
 *     CreateSearchOnAnyFolder @ 0x1805384C8 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionValue(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int Value; // ebp
  unsigned int v4; // r14d
  PCWSTR *v5; // rdi
  _DWORD *v6; // r15
  int BoolValueFromHKCUHKLM; // eax

  v1 = 0;
  v2 = a1;
  if ( a1 < 6 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SEARCHOPTIONS);
    if ( Value != `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter )
    {
      v4 = 0;
      v5 = (PCWSTR *)&unk_1805F5A08;
      v6 = `GetSearchOptionValue'::`2'::s_rgCachedValues;
      do
      {
        BoolValueFromHKCUHKLM = *(_DWORD *)v5;
        if ( !*((_DWORD *)v5 + 1) )
          BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(*(v5 - 2), *(v5 - 1), BoolValueFromHKCUHKLM);
        *v6 = BoolValueFromHKCUHKLM;
        ++v4;
        ++v6;
        v5 += 4;
      }
      while ( v4 < 6 );
      `GetSearchOptionValue'::`2'::s_lGlobalSettingCounter = Value;
    }
    return (unsigned int)`GetSearchOptionValue'::`2'::s_rgCachedValues[v2];
  }
  return v1;
}
