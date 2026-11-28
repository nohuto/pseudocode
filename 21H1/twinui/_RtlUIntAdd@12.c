/*
 * XREFs of _RtlUIntAdd@12 @ 0x103D7F74
 * Callers:
 *     ?IsAppExecutionRestrictedToStore@@YG_NXZ @ 0x101AA24A (-IsAppExecutionRestrictedToStore@@YG_NXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1027C0FF (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AAEJW4PenWorkspaceVerb@Experience@Shell@Inter.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 *     ?IsPickerRestricted@CFilePickerController@@AAE_NXZ @ 0x10333222 (-IsPickerRestricted@CFilePickerController@@AAE_NXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YG_N_N@Z @ 0x10390D57 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YG_N_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ @ 0x103EEB6D (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall RtlUIntAdd(unsigned int a1, int a2, int *a3)
{
  unsigned int v3; // eax
  int v4; // edx
  unsigned int result; // eax

  v3 = a1 + a2;
  if ( a1 + a2 < a1 )
    v4 = -1;
  else
    v4 = a1 + a2;
  result = v3 < a1 ? 0xC0000095 : 0;
  *a3 = v4;
  return result;
}
