/*
 * XREFs of ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180048470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

HRESULT __fastcall CNonLockingImmersiveMonitor::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  bool v7; // zf
  const struct _GUID *v8; // rax
  IUnknown *v9; // rcx
  GUID guidService; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( !v5 )
    return QISearch(this, &`CNonLockingImmersiveMonitor::QueryInterface'::`2'::qit, a3, a4);
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveMonitor_TrueHostMonitorDuringStartup.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveMonitor_TrueHostMonitorDuringStartup.SubAuthority;
  v7 = v6 == 0;
  v8 = &GUID_880b26f8_9197_43d0_8045_8702d0d72000;
  v9 = this[2];
  if ( !v7 )
    v8 = a2;
  guidService = *v8;
  return IUnknown_QueryService(v9, &guidService, a3, a4);
}
