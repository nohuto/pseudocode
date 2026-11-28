/*
 * XREFs of ?Invoke@CActivationSubsClipESUMFA@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800815D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001CD4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180077978 (-Provider@SettingsHandlersLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x180080574 (-getAADtoken@CActivationSubsClipESUMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationSubsClipESUMFA::Invoke(
        SystemSettings::DataModel::CActivationSubsClipESUMFA *this,
        HSTRING a2)
{
  unsigned int AADtoken; // ebx
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  AADtoken = SystemSettings::DataModel::CActivationSubsClipESUMFA::getAADtoken(this, a2);
  v3 = SettingsHandlersLogging::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x400000000000LL) == *((_QWORD *)v3 + 3) )
  {
    v8 = 0x2000000LL;
    v7 = AADtoken;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v3,
      byte_1802F2A85,
      v4,
      v5,
      (__int64)&v7,
      (__int64)&v8);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(AADtoken);
  return AADtoken;
}
