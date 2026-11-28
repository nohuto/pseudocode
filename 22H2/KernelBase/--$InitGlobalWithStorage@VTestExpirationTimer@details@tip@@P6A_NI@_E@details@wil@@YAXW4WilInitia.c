/*
 * XREFs of ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip@@$$QEAP6A_NI@_E@Z @ 0x180098B84
 * Callers:
 *     TipInitializeGlobals @ 0x1800B2D8C (TipInitializeGlobals.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180093430 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ??0TestExpirationTimer@details@tip@@QEAA@P6A_NI@ZI@Z @ 0x1800A5270 (--0TestExpirationTimer@details@tip@@QEAA@P6A_NI@ZI@Z.c)
 */

void __fastcall ___InitGlobalWithStorage_VTestExpirationTimer_details_tip__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip____QEAP6A_NI__E_Z(
        int a1,
        __int64 a2,
        unsigned int a3,
        bool (**a4)(unsigned int))
{
  _TP_TIMER *v4; // rcx

  if ( a1 )
  {
    if ( a1 == 1 && tip::details::g_ptestExpirationTimer )
    {
      v4 = (_TP_TIMER *)*((_QWORD *)tip::details::g_ptestExpirationTimer + 3);
      if ( v4 )
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v4);
      tip::details::g_ptestExpirationTimer = 0LL;
    }
  }
  else if ( !tip::details::g_ptestExpirationTimer )
  {
    tip::details::g_ptestExpirationTimer = (PVOID)tip::details::TestExpirationTimer::TestExpirationTimer(
                                                    (tip::details::TestExpirationTimer *)&unk_1802B8F80,
                                                    *a4,
                                                    a3);
  }
}
