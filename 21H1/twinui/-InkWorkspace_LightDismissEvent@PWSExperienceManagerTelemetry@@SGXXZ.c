/*
 * XREFs of ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SGXXZ @ 0x102512AF
 * Callers:
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EAGJXZ @ 0x10252170 (-OnDismiss@CPenWorkspaceExperienceManager@@EAGJXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@PWSExperienceManagerLogging@@KGPAV1@XZ @ 0x10139FDE (-Instance@PWSExperienceManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@@Z @ 0x1024E91E (--$Write@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

void __stdcall PWSExperienceManagerTelemetry::InkWorkspace_LightDismissEvent()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _DWORD v2[3]; // [esp+0h] [ebp-10h] BYREF
  int v3; // [esp+Ch] [ebp-4h] BYREF

  v0 = (_QWORD *)*((_DWORD *)PWSExperienceManagerLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x400000000000LL) )
  {
    v2[1] = 0;
    v3 = (int)v2;
    v2[0] = 0x2000000;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>>(
      v1,
      (unsigned __int8 *)byte_100558AD,
      v1,
      v1,
      &v3);
  }
}
