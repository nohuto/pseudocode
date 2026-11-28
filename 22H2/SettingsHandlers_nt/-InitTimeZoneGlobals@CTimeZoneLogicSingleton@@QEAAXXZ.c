/*
 * XREFs of ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800D79DC
 * Callers:
 *     ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800D64A0 (-SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800D6640 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800D793C (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimeZoneLogicSingleton::InitTimeZoneGlobals(CTimeZoneLogicSingleton *this)
{
  EnterCriticalSection(&stru_18033E988);
  if ( !HIBYTE(word_18033E980) )
  {
    InitializeCriticalSection(&stru_180350B60);
    HIBYTE(word_18033E980) = 1;
  }
  LeaveCriticalSection(&stru_18033E988);
}
