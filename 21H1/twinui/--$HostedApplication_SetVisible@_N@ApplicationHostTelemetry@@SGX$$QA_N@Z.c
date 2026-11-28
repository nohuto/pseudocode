/*
 * XREFs of ??$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SGX$$QA_N@Z @ 0x101B69CF
 * Callers:
 *     ?SetVisible@HostedApplication@@UAGJH@Z @ 0x101BA750 (-SetVisible@HostedApplication@@UAGJH@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@@Z @ 0x100F4D13 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?Instance@ApplicationHostLogging@@KGPAV1@XZ @ 0x1012CDC9 (-Instance@ApplicationHostLogging@@KGPAV1@XZ.c)
 */

char __thiscall ApplicationHostTelemetry::HostedApplication_SetVisible<bool>(_BYTE *this)
{
  struct ApplicationHostLogging *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  int var1; // [esp+7h] [ebp-1h] BYREF

  v2 = ApplicationHostLogging::Instance();
  v3 = (_QWORD *)*((_DWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      LOBYTE(var1) = *this;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
                     v4,
                     (unsigned __int8 *)byte_1004EF05,
                     0,
                     v4,
                     (int)&var1);
    }
  }
  return (char)v2;
}
