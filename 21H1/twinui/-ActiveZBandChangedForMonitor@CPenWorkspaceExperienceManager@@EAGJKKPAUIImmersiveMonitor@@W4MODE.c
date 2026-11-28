/*
 * XREFs of ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EAGJKKPAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1024FF80
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x100CB2A7 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10254803 (-StartDismiss@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 */

int __stdcall CPenWorkspaceExperienceManager::ActiveZBandChangedForMonitor(int a1, int a2, int a3, int a4, int a5)
{
  _DWORD *v5; // ecx
  void *started; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h] BYREF
  void *retaddr; // [esp+10h] [ebp+4h]

  v5 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v5 > 5u )
  {
    v10 = a3;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)v5,
      (int)byte_1005569D,
      0,
      (int)v5,
      (int)&v10);
  }
  if ( a3 == 1 || a3 == 5 || (unsigned int)(a3 - 8) <= 4 )
  {
    started = (void *)CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)(a1 - 24));
    if ( (int)started < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        started,
        v8,
        v9,
        v10);
  }
  return 0;
}
