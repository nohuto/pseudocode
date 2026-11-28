/*
 * XREFs of ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0
 * Callers:
 *     ?SaveMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z @ 0x10102434 (-SaveMode@TabletModeController@@AAEXW4_TABLETMODESTATE@@@Z.c)
 *     _lambda_b204fc5d6a0ce408215d44cbfffe1aac_::operator() @ 0x10144E3C (_lambda_b204fc5d6a0ce408215d44cbfffe1aac_--operator().c)
 *     ?GetShareHistory@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212B1E (-GetShareHistory@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?SetLocationAwareness@CSettingsManager@@QAEJ_N@Z @ 0x1021310A (-SetLocationAwareness@CSettingsManager@@QAEJ_N@Z.c)
 *     ?SetSearchOnMeteredConnection@CSettingsManager@@QAEJ_N@Z @ 0x1021324D (-SetSearchOnMeteredConnection@CSettingsManager@@QAEJ_N@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QAEJ_N@Z @ 0x102132E4 (-SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QAEJ_N@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QAEJ_N@Z @ 0x1021337B (-SetShareHistory@CSettingsManager@@QAEJ_N@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QAEJ_N@Z @ 0x10213499 (-SetUseConnectedSearch@CSettingsManager@@QAEJ_N@Z.c)
 *     ?CreateFirstLaunchRegkey@PenSignalManagerImpl@@AAEJXZ @ 0x1035375D (-CreateFirstLaunchRegkey@PenSignalManagerImpl@@AAEJXZ.c)
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 *     ?SetFullscreenCXHRunning@@YGJ_N@Z @ 0x103F680B (-SetFullscreenCXHRunning@@YGJ_N@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

LSTATUS __userpurge SHRegSetBOOL@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValueName,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        int a6)
{
  LSTATUS result; // eax
  BYTE Data[4]; // [esp+0h] [ebp-4h] BYREF
  struct _SECURITY_ATTRIBUTES *savedregs; // [esp+4h] [ebp+0h]

  result = _RegSetKeyValueWithSDDL(a1, a2, lpValueName, 4u, Data, 4u, a2, a4 != 0, savedregs);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
