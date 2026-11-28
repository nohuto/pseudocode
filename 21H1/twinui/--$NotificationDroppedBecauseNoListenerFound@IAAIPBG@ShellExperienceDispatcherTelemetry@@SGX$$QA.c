/*
 * XREFs of ??$NotificationDroppedBecauseNoListenerFound@IAAIPBG@ShellExperienceDispatcherTelemetry@@SGX$$QAIAAI$$QAPBG@Z @ 0x1019CF11
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 * Callees:
 *     ?Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ @ 0x1012AF8C (-Instance@ShellExperienceDispatcherLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3ABU?$_tlgWrapSz@G@@@Z @ 0x1019D6C3 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider.c)
 */

struct ShellExperienceDispatcherLogging *__fastcall ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
        int *a1,
        int *a2,
        int *a3)
{
  struct ShellExperienceDispatcherLogging *result; // eax
  _DWORD *v6; // ecx
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h] BYREF
  int v9; // [esp+14h] [ebp-4h] BYREF

  result = ShellExperienceDispatcherLogging::Instance();
  v6 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v6 > 5u )
  {
    v7 = *a3;
    v8 = *a2;
    v9 = *a1;
    return (struct ShellExperienceDispatcherLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                                                        (int)v6,
                                                        (int)&word_1004D7CA,
                                                        (int)v6,
                                                        (int)v6,
                                                        (int)&v9,
                                                        (int)&v8,
                                                        (int)&v7);
  }
  return result;
}
