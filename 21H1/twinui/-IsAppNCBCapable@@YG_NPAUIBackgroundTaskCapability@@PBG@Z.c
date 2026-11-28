/*
 * XREFs of ?IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E8C4A
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 *     ?GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGIPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E844D (-GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCa.c)
 *     ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C (-IsNCBAvailableForApp@@YG_NPBG0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z @ 0x103E82A8 (-GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z.c)
 */

bool __fastcall IsAppNCBCapable(int a1, const WCHAR *a2)
{
  LPVOID v2; // ebx
  bool v4; // bl
  LPVOID v6; // [esp-Ch] [ebp-24h]
  struct IPropertyStore *v7; // [esp+0h] [ebp-18h]
  unsigned __int16 **v8; // [esp+4h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-8h]
  LPVOID pv; // [esp+14h] [ebp-4h] BYREF

  v2 = (LPVOID)a2;
  v10 = a1;
  GetParentAppId(0, a2, (unsigned __int16 **)&pv, v7, v8);
  if ( pv )
    v2 = pv;
  v6 = v2;
  v4 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, LPVOID, int, int *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         v10,
         0,
         v6,
         2,
         &v9) >= 0 )
    v4 = v9 != 0;
  CoTaskMemFree(pv);
  return v4;
}
