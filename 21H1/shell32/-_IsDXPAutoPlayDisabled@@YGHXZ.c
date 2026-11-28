/*
 * XREFs of ?_IsDXPAutoPlayDisabled@@YGHXZ @ 0x69ACDE07
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z @ 0x69ACFB9F (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 */

int *__stdcall _IsDXPAutoPlayDisabled()
{
  int *v0; // esi
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( (SHRegGetBOOLWithREGSAM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)&stru_69882374,
          0,
          v3,
          v2,
          *(int **)v3) & 0x80000000) == 0 )
  {
    v0 = *(int **)v3;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        26,
        (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v3[0]);
  }
  return v0;
}
