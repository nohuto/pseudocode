/*
 * XREFs of ??$ImmersiveShellHookForwardedIAMLayoutCompleted@ABQAUHWND__@@@ShellExperienceDispatcherTelemetry@@SGXABQAUHWND__@@@Z @ 0x100CB27A
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z @ 0x100BB150 (-OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ @ 0x1012AF8C (-Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ.c)
 */

struct ShellExperienceDispatcherLogging *__thiscall ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(
        int *this)
{
  struct ShellExperienceDispatcherLogging *result; // eax
  int v3; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  result = ShellExperienceDispatcherLogging::Instance();
  if ( **((_DWORD **)result + 1) > 5u )
  {
    result = (struct ShellExperienceDispatcherLogging *)_tlgKeywordOn(0, 0x4000);
    if ( (_BYTE)result )
    {
      v4 = *this;
      return (struct ShellExperienceDispatcherLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                                                          v3,
                                                          (int)&word_1006DBC6,
                                                          0,
                                                          v3,
                                                          (int)&v4);
    }
  }
  return result;
}
