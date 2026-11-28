/*
 * XREFs of TestOpen @ 0x1800B2A80
 * Callers:
 *     ?RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800AB47C (-RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ @ 0x1800AD6F0 (-StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800ADC60 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800ADF4C (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x1800AEFA4 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800E9C34 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

char *__fastcall TestOpen(wil *a1, int a2, unsigned __int8 a3, GUID *a4, _OWORD *a5)
{
  int v6; // r14d
  unsigned int v8; // ebp
  _RTL_SRWLOCK *v9; // rcx

  v6 = a3;
  v8 = (unsigned int)a1;
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  if ( !wil::ProcessShutdownInProgress(a1) )
  {
    TipHookProcessLifecycle();
    v9 = (_RTL_SRWLOCK *)tip::details::g_ptestExpirationTimer;
    if ( !*((_BYTE *)tip::details::g_ptestExpirationTimer + 8) )
    {
      *((_BYTE *)tip::details::g_ptestExpirationTimer + 8) = 1;
      tip::details::TestExpirationTimer::StartTimer(v9);
    }
  }
  if ( v6 == 1 )
    return (char *)tip::details::ProcessTestManager::TestOpen(
                     (__int64)tip::details::g_ptestsProcess,
                     v8,
                     a2,
                     a4,
                     (__int64)a5);
  if ( v6 == 2 )
    return tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestOpen(
             tip::details::g_ptestsMachine,
             v8,
             a2,
             a4,
             (__int64)a5);
  return 0LL;
}
