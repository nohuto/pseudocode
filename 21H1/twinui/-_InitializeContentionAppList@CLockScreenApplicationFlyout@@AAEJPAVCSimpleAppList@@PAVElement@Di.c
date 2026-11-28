/*
 * XREFs of ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1936 (-_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ?InitializeElement@CSimpleAppList@@QAEJPAVElement@DirectUI@@PAPAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x102B224E (-InitializeElement@CSimpleAppList@@QAEJPAVElement@DirectUI@@PAPAUREGISTERED_NCB_ENTRY@@IW4SIMPLE.c)
 *     ?CanAppFallbackWithoutNCB@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E7CD8 (-CanAppFallbackWithoutNCB@@YG_NPAUIBackgroundTaskCapability@@PBG@Z.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 *     ?FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z @ 0x103E7DF9 (-FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YGIXZ @ 0x103E81AC (-GetNCBAvailableEntries@@YGIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E821F (-GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGPAPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E8395 (-GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBG.c)
 *     ?IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E8C4A (-IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z.c)
 */

HRESULT __thiscall CLockScreenApplicationFlyout::_InitializeContentionAppList(
        WCHAR *this,
        struct CSimpleAppList *a2,
        struct DirectUI::Element *a3)
{
  HRESULT PackageFullNameFromAppId; // edi
  bool v4; // bl
  LPCWCH *v5; // esi
  unsigned int v6; // eax
  char *v7; // ecx
  unsigned int v8; // esi
  unsigned int *v9; // ebx
  struct IBackgroundTaskCapability *v11; // [esp+0h] [ebp-28h]
  unsigned __int16 *v12; // [esp+0h] [ebp-28h]
  struct REGISTERED_NCB_ENTRY **v13; // [esp+0h] [ebp-28h]
  struct REGISTERED_NCB_ENTRY **v14; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-24h]
  unsigned __int16 **v16; // [esp+4h] [ebp-24h]
  unsigned int *v17; // [esp+4h] [ebp-24h]
  LPCWCH lpString1; // [esp+Ch] [ebp-1Ch] BYREF
  LPVOID v19; // [esp+10h] [ebp-18h] BYREF
  int v20; // [esp+14h] [ebp-14h] BYREF
  WCHAR *v21; // [esp+18h] [ebp-10h]
  LPVOID ppv; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v23; // [esp+20h] [ebp-8h] BYREF
  unsigned __int16 v24[2]; // [esp+24h] [ebp-4h] BYREF

  v21 = this;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x28D8u, this + 31, 260) - 1) <= 0x103 )
  {
    PackageFullNameFromAppId = CoCreateInstance(
                                 &CLSID_BackgroundTaskCapability,
                                 0,
                                 1u,
                                 &_GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                                 &ppv);
    if ( PackageFullNameFromAppId < 0 )
      return PackageFullNameFromAppId;
    PackageFullNameFromAppId = CoCreateInstance(
                                 &CLSID_LockScreenApplicationManager,
                                 0,
                                 1u,
                                 &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
                                 &v19);
    if ( PackageFullNameFromAppId < 0 )
    {
LABEL_35:
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return PackageFullNameFromAppId;
    }
    if ( !IsAppNCBCapable(v11, v15)
      || CanAppFallbackWithoutNCB((struct IBackgroundTaskCapability *)v12, (const unsigned __int16 *)v16) )
    {
      v4 = 0;
    }
    else
    {
      v4 = 1;
      PackageFullNameFromAppId = GetPackageFullNameFromAppId(v12, v16);
      if ( PackageFullNameFromAppId < 0 )
      {
LABEL_34:
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
        goto LABEL_35;
      }
      v23 = 0;
      *(_DWORD *)v24 = 0;
      PackageFullNameFromAppId = GetRegisteredNCBEntries(0, (struct ILockScreenApplicationManager *)&v23, v24, v13, v17);
      if ( PackageFullNameFromAppId >= 0 )
      {
        v4 = 0;
        if ( *(_DWORD *)v24 == GetNCBAvailableEntries() )
        {
          v5 = (LPCWCH *)v23;
          v4 = 1;
          v6 = 0;
          v20 = 0;
          do
          {
            if ( v6 >= *(_DWORD *)v24 )
              break;
            v4 = CompareStringOrdinal(lpString1, -1, *v5, -1, 1) != 2;
            v6 = v20 + 1;
            v5 += 5;
            ++v20;
          }
          while ( v4 );
          if ( v4 )
            PackageFullNameFromAppId = CSimpleAppList::InitializeElement(
                                         a2,
                                         a3,
                                         &v23,
                                         *(_DWORD *)v24,
                                         *((_BYTE *)v21 + 60) != 0);
        }
        FreeRegisteredNCBEntries((struct REGISTERED_NCB_ENTRY **)v12, (unsigned int)v16);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    if ( PackageFullNameFromAppId >= 0 && !v4 )
    {
      PackageFullNameFromAppId = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD, int *, _DWORD, unsigned __int16 *))(*(_DWORD *)v19 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v19 + 12),
                                   v19,
                                   *((_DWORD *)v21 + 146),
                                   0,
                                   0,
                                   &v20,
                                   0,
                                   v24);
      if ( PackageFullNameFromAppId >= 0 )
      {
        v23 = 0;
        PackageFullNameFromAppId = ULongLongToULong((int *)&lpString1, 20LL * *(unsigned int *)v24, (unsigned int *)v12);
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = CTCoAllocPolicy::Alloc(
                                       1,
                                       (void *)lpString1,
                                       (void **)&v23,
                                       (unsigned int)v14,
                                       (void **)v16);
          if ( PackageFullNameFromAppId >= 0 )
          {
            v7 = 0;
            v8 = 0;
            lpString1 = 0;
            v9 = (unsigned int *)(v23 + 4);
            do
            {
              if ( v8 >= *(_DWORD *)v24 )
                break;
              if ( *(_DWORD *)(v20 + 4 * v8) )
              {
                PackageFullNameFromAppId = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                                             v9,
                                             v9,
                                             (_DWORD *)(v20 + 4 * v8),
                                             (int)v7);
                if ( PackageFullNameFromAppId >= 0 )
                  *(_DWORD *)(v20 + 4 * v8) = 0;
                v7 = (char *)lpString1 + 1;
                lpString1 = (LPCWCH)((char *)lpString1 + 1);
                v9 += 5;
              }
              ++v8;
            }
            while ( PackageFullNameFromAppId >= 0 );
            if ( PackageFullNameFromAppId >= 0 )
              PackageFullNameFromAppId = CSimpleAppList::InitializeElement(a2, a3, &v23, v7, *((_BYTE *)v21 + 60) != 0);
            FreeRegisteredNCBEntries(v14, (unsigned int)v16);
          }
        }
        FreeRegisteredAppsList((unsigned __int16 ***)v14, (unsigned int)v16);
      }
    }
    goto LABEL_34;
  }
  return -2147024774;
}
