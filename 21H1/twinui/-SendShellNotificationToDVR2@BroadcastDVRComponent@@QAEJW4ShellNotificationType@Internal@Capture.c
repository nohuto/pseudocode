/*
 * XREFs of ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUBroadcastDVRActiveAppInfo@@K_NPA_N@Z @ 0x101DD07D
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x100F34F9 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AAEX_N@Z.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 *     ?SendNewNotificationTask@BroadcastDVRComponent@@AAEXPAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DCF1B (-SendNewNotificationTask@BroadcastDVRComponent@@AAEXPAUHWND__@@W4ShellNotificationType@Internal@.c)
 *     ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DCFCA (-SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Interna.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 */

int __thiscall BroadcastDVRComponent::SendShellNotificationToDVR2(
        void *this,
        int a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6)
{
  int v6; // ebx
  int v7; // ecx
  void *v8; // eax
  int v10; // [esp-4h] [ebp-10h]
  unsigned int v11; // [esp+0h] [ebp-Ch]
  const char *v12; // [esp+4h] [ebp-8h]
  int v13; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v13 = (int)this;
  if ( a2 == 1 )
  {
    v10 = 3;
LABEL_7:
    v6 = v10;
    goto LABEL_8;
  }
  if ( a2 != 2 )
  {
    if ( a2 != 3 )
      return BroadcastDVRComponent::SendShellNotificationToDVR(v13, a2, *a3, a4, a5, a6, a3);
    v10 = 2;
    goto LABEL_7;
  }
  v6 = 1;
LABEL_8:
  if ( !WindowsIsStringEmpty((HSTRING)a3[10]) )
  {
    v7 = a3[14];
    if ( v7 )
    {
      v8 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int, _DWORD, bool))(*(_DWORD *)v7 + 24))(
                     *(_DWORD *)(*(_DWORD *)v7 + 24),
                     a3[14],
                     *a3,
                     (int)*a3 >> 31,
                     v6,
                     a3[10],
                     *((_BYTE *)a3 + 11) == 0);
      if ( (int)v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v8,
          v11,
          v12,
          v13);
    }
  }
  return BroadcastDVRComponent::SendShellNotificationToDVR(v13, a2, *a3, a4, a5, a6, a3);
}
