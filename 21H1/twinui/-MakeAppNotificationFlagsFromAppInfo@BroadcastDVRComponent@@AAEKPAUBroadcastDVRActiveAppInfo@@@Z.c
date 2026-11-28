/*
 * XREFs of ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB5AF
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x100F34F9 (-GameDVRConfigChangedTask@BroadcastDVRComponent@@AAEX_N@Z.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x101DBB5D (-OnAddRemoveGameTask@BroadcastDVRComponent@@AAEXPAUHWND__@@EW4ShellNotificationType@Internal@Cap.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DC32F (-OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z @ 0x101DC5FD (-OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z @ 0x101DC876 (-ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendNewNotificationTask@BroadcastDVRComponent@@AAEXPAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DCF1B (-SendNewNotificationTask@BroadcastDVRComponent@@AAEXPAUHWND__@@W4ShellNotificationType@Internal@.c)
 *     ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DCFCA (-SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Interna.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
        BroadcastDVRComponent *this,
        struct BroadcastDVRActiveAppInfo *a2)
{
  unsigned int result; // eax
  int v3; // ecx

  result = *((_BYTE *)a2 + 8) != 0;
  if ( *((_BYTE *)a2 + 10) )
    result |= 0x40u;
  v3 = *((_DWORD *)a2 + 12);
  if ( (v3 & 8) != 0 )
    result |= 2u;
  if ( (v3 & 0x10) != 0 )
    result |= 4u;
  if ( (v3 & 0x20) != 0 )
    result |= 8u;
  if ( (v3 & 0x40) != 0 )
    result |= 0x10u;
  return result;
}
