/*
 * XREFs of ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SGXXZ @ 0x10139EB8
 * Callers:
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::operator() @ 0x10138C3E (_lambda_98d997a6f192b55911a08a2670c39f46_--operator().c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@PWSExperienceManagerLogging@@KGPAV1@XZ @ 0x10139FDE (-Instance@PWSExperienceManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@@Z @ 0x1024E91E (--$Write@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

void __stdcall PWSExperienceManagerTelemetry::InkWorkspace_MenuTimeoutEvent()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  int v2; // [esp+4h] [ebp-Ch] BYREF
  _DWORD v3[2]; // [esp+8h] [ebp-8h] BYREF

  v0 = (_QWORD *)*((_DWORD *)PWSExperienceManagerLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x400000000000LL) )
  {
    v3[1] = 0;
    v2 = (int)v3;
    v3[0] = 0x2000000;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>>(
      v1,
      (int)dword_10055870,
      v1,
      v1,
      (int)&v2);
  }
}
