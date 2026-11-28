/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802FDDC0
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0510 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0520 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0530 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0540 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800F0550 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdaterActivatedEventArgs::GetRuntimeClassName(
        CCachedFileUpdaterActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.CachedFileUpdaterActivatedEventArgs",
           0x47u,
           a2);
}
