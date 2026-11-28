/*
 * XREFs of ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1
 * Callers:
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z @ 0x103E57E0 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IAEJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6777 (-_FindAppAtOrder@CLockScreenApplicationManagerBase@@IAEJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IAEJPAPAUIBackgroundTaskCapability@@@Z @ 0x103E68A8 (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IAEJPAPAUIBackgroundTaskCapabil.c)
 *     ?CanAppFallbackWithoutNCB@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E7CD8 (-CanAppFallbackWithoutNCB@@YG_NPAUIBackgroundTaskCapability@@PBG@Z.c)
 *     ?FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z @ 0x103E7DF9 (-FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YGIXZ @ 0x103E81AC (-GetNCBAvailableEntries@@YGIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E821F (-GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGPAPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E8395 (-GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBG.c)
 *     ?GetRegisteredTypesForApp@@YG?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z @ 0x103E8616 (-GetRegisteredTypesForApp@@YG-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z.c)
 *     ?IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E8C4A (-IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z.c)
 *     ?IsNCBEnabledForApplication@@YGJPBG0PAH@Z @ 0x103E99D8 (-IsNCBEnabledForApplication@@YGJPBG0PAH@Z.c)
 */

HRESULT __thiscall CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
        WCHAR *this,
        int a2,
        unsigned int a3,
        int a4,
        struct IBackgroundTaskCapability *a5,
        _BYTE *a6)
{
  _BYTE *v6; // ebx
  HRESULT BackgroundTaskCapability; // edi
  LPCWCH *v8; // esi
  bool v9; // al
  unsigned int v10; // ebx
  WCHAR *v11; // esi
  unsigned int v12; // ebx
  LPCWCH *v13; // eax
  bool v14; // al
  unsigned int v15; // edi
  int v16; // ebx
  struct IBackgroundTaskCapability *v18; // [esp+0h] [ebp-2Ch]
  struct REGISTERED_NCB_ENTRY **v19; // [esp+0h] [ebp-2Ch]
  unsigned __int16 *v20; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v21; // [esp+4h] [ebp-28h]
  unsigned int *v22; // [esp+4h] [ebp-28h]
  unsigned __int16 **v23; // [esp+4h] [ebp-28h]
  HRESULT v24; // [esp+Ch] [ebp-20h]
  WCHAR *lpString1; // [esp+10h] [ebp-1Ch]
  LPCWCH v26; // [esp+14h] [ebp-18h] BYREF
  LPCWCH *v27; // [esp+18h] [ebp-14h]
  struct IBackgroundTaskCapability *v28; // [esp+1Ch] [ebp-10h] BYREF
  LPCWCH *v29; // [esp+20h] [ebp-Ch] BYREF
  unsigned __int16 v30[3]; // [esp+24h] [ebp-8h] BYREF
  char v31; // [esp+2Bh] [ebp-1h]

  v6 = a6;
  v26 = this;
  *a6 = 0;
  BackgroundTaskCapability = CLockScreenApplicationManagerBase::_GetBackgroundTaskCapability((LPVOID *)this, &v28);
  if ( BackgroundTaskCapability >= 0 )
  {
    if ( IsAppNCBCapable(v18, v21) )
    {
      *a6 = 1;
      BackgroundTaskCapability = GetRegisteredNCBEntries(
                                   a5,
                                   (struct ILockScreenApplicationManager *)&v29,
                                   v30,
                                   v19,
                                   v22);
      if ( BackgroundTaskCapability >= 0 )
      {
        if ( *(_DWORD *)v30 == GetNCBAvailableEntries() )
        {
          BackgroundTaskCapability = GetPackageFullNameFromAppId(v20, v23);
          if ( BackgroundTaskCapability >= 0 )
          {
            v8 = v29;
            v9 = 0;
            v10 = 0;
            do
            {
              if ( v10 >= *(_DWORD *)v30 )
                break;
              v9 = CompareStringOrdinal(lpString1, -1, *v8, -1, 1) == 2;
              ++v10;
              v8 += 5;
            }
            while ( !v9 );
            if ( !v9 )
            {
              if ( a3 == -1 )
              {
                BackgroundTaskCapability = -2147023552;
              }
              else
              {
                BackgroundTaskCapability = CLockScreenApplicationManagerBase::_FindAppAtOrder(
                                             (int *)v26,
                                             (unsigned __int16 ***)BackgroundTaskCapability,
                                             a3,
                                             a4,
                                             (int)a5,
                                             &v26);
                if ( BackgroundTaskCapability >= 0 )
                {
                  v11 = (WCHAR *)v26;
                  if ( v26
                    && IsNCBEnabledForApplication((const unsigned __int16 *)&v26, v20, (int *)v23) >= 0
                    && v26
                    && a4 == GetRegisteredTypesForApp(v11) )
                  {
                    BackgroundTaskCapability = GetPackageFullNameFromAppId(v20, v23);
                    v24 = BackgroundTaskCapability;
                    if ( BackgroundTaskCapability >= 0 )
                    {
                      v12 = 0;
                      v31 = 1;
                      if ( *(_DWORD *)v30 )
                      {
                        v13 = v29;
                        v27 = v29;
                        while ( CompareStringOrdinal(v26, -1, *v13, -1, 1) != 2 )
                        {
                          ++v12;
                          v13 = v27 + 5;
                          v27 += 5;
                          if ( v12 >= *(_DWORD *)v30 )
                            goto LABEL_28;
                        }
                        v14 = v31;
                        v15 = 0;
                        v16 = 5 * v12;
                        do
                        {
                          if ( v15 >= (unsigned int)v29[v16 + 2] )
                            break;
                          v14 = CompareStringOrdinal(v11, -1, *(LPCWCH *)&v29[v16 + 1][2 * v15++], -1, 1) == 2;
                        }
                        while ( v14 );
                        BackgroundTaskCapability = v24;
                        if ( !v14 )
                          BackgroundTaskCapability = -2147023552;
                      }
LABEL_28:
                      CoTaskMemFree((LPVOID)v26);
                    }
                  }
                  else
                  {
                    BackgroundTaskCapability = -2147023552;
                  }
                  CoTaskMemFree(v11);
                }
              }
            }
            CoTaskMemFree(lpString1);
            v6 = a6;
          }
        }
        FreeRegisteredNCBEntries((struct REGISTERED_NCB_ENTRY **)v20, (unsigned int)v23);
      }
      if ( BackgroundTaskCapability == -2147023552
        && CanAppFallbackWithoutNCB((struct IBackgroundTaskCapability *)v20, (const unsigned __int16 *)v23) )
      {
        *v6 = 0;
        BackgroundTaskCapability = 0;
      }
    }
    (*(void (__thiscall **)(_DWORD, struct IBackgroundTaskCapability *))(*(_DWORD *)v28 + 8))(
      *(_DWORD *)(*(_DWORD *)v28 + 8),
      v28);
  }
  return BackgroundTaskCapability;
}
