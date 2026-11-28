/*
 * XREFs of TestCreate @ 0x1800B29B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ @ 0x1800AD6F0 (-StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ.c)
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800AD814 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST.c)
 *     ?TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800AD960 (-TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestP.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x1800AEFA4 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800E9C34 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

char *__fastcall TestCreate(wil *a1, char a2, unsigned __int8 a3, unsigned int a4, __int64 a5, GUID *a6)
{
  int v7; // r14d
  unsigned int v9; // ebp
  _RTL_SRWLOCK *v10; // rcx
  RTL_SRWLOCK *v11; // rcx

  v7 = a3;
  v9 = (unsigned int)a1;
  *a6 = 0LL;
  if ( !wil::ProcessShutdownInProgress(a1) )
  {
    TipHookProcessLifecycle();
    v10 = (_RTL_SRWLOCK *)tip::details::g_ptestExpirationTimer;
    if ( !*((_BYTE *)tip::details::g_ptestExpirationTimer + 8) )
    {
      *((_BYTE *)tip::details::g_ptestExpirationTimer + 8) = 1;
      tip::details::TestExpirationTimer::StartTimer(v10);
    }
  }
  v11 = (RTL_SRWLOCK *)(unsigned int)(v7 - 1);
  if ( v7 == 1 )
    return tip::details::ProcessTestManager::TestCreate(v11, v9, a2, a4, a5, a6);
  if ( v7 == 2 )
    return (char *)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestCreate(
                     (wil::details *)v11,
                     v9,
                     a2,
                     a4,
                     a5,
                     a6);
  return 0LL;
}
