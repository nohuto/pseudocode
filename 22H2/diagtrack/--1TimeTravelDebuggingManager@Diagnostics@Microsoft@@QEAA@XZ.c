/*
 * XREFs of ??1TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012EEEC
 * Callers:
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012EDB8 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$8 @ 0x1802CB37D (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$8.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1800F3230 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::~TimeTravelDebuggingManager(char **this)
{
  _TP_TIMER *v2; // rcx

  _Mtx_destroy_in_situ((_Mtx_t)(this + 10));
  std::wstring::_Tidy_deallocate(this + 6);
  v2 = (_TP_TIMER *)this[1];
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  if ( *this )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer((PTP_TIMER)*this);
}
