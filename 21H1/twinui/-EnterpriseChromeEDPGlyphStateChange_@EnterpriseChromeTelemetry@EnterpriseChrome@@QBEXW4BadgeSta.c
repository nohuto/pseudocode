/*
 * XREFs of ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QBEXW4BadgeState@@_N@Z @ 0x1023D415
 * Callers:
 *     ??$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SGX$$QAW4BadgeState@@$$QA_N@Z @ 0x1023C108 (--$EnterpriseChromeEDPGlyphStateChange@W4BadgeState@@_N@EnterpriseChromeTelemetry@EnterpriseChro.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x100CD240 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 */

char __stdcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange_(
        int a1,
        unsigned __int8 a2)
{
  struct WindowManagementLogging *v2; // eax
  _QWORD *v3; // ecx
  int v4; // ecx
  int v6; // [esp+0h] [ebp-8h] BYREF
  int v7; // [esp+4h] [ebp-4h] BYREF

  v2 = WindowManagementLogging::Instance();
  v3 = (_QWORD *)*((_DWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = _tlgKeywordOn(v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = a2;
      v6 = a1;
      LOBYTE(v2) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v4,
                     (unsigned __int8 *)&word_100539E2,
                     0,
                     v4,
                     (int)&v6,
                     (int)&v7);
    }
  }
  return (char)v2;
}
