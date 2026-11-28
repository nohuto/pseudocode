/*
 * XREFs of ??$SessionIdleState@AA_N@SingleViewExperienceTelemetry@@SGXAA_N@Z @ 0x100F8C9E
 * Callers:
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z @ 0x100F8C70 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@@Z @ 0x100F4D13 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 */

char __thiscall SingleViewExperienceTelemetry::SessionIdleState<bool &>(_BYTE *this)
{
  struct SingleViewExperienceLogging *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  int var1; // [esp+7h] [ebp-1h] BYREF

  v2 = SingleViewExperienceLogging::Instance();
  v3 = (_QWORD *)*((_DWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      LOBYTE(var1) = *this;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
                     v4,
                     (unsigned __int8 *)&byte_100565D7,
                     0,
                     v4,
                     (int)&var1);
    }
  }
  return (char)v2;
}
