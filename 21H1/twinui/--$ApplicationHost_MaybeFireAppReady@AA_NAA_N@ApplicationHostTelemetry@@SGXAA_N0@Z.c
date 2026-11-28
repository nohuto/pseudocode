/*
 * XREFs of ??$ApplicationHost_MaybeFireAppReady@AA_NAA_N@ApplicationHostTelemetry@@SGXAA_N0@Z @ 0x101B429F
 * Callers:
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AAEXXZ @ 0x101B63B1 (-_MaybeFireAppReady@CHostedApplicationActivationManager@@AAEXXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@3@Z @ 0x101250D2 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     ?Instance@ApplicationHostLogging@@KGPAV1@XZ @ 0x1012CDC9 (-Instance@ApplicationHostLogging@@KGPAV1@XZ.c)
 */

char __fastcall ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>(char *a1, char *a2)
{
  struct ApplicationHostLogging *v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  char v8; // [esp+Eh] [ebp-2h] BYREF
  char v9; // [esp+Fh] [ebp-1h] BYREF

  v4 = ApplicationHostLogging::Instance();
  v5 = (_QWORD *)*((_DWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v9 = *a2;
      v8 = *a1;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                     v6,
                     (unsigned __int8 *)&byte_1004EDAB,
                     v6,
                     v6,
                     (int)&v8,
                     (int)&v9);
    }
  }
  return (char)v4;
}
