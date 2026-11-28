/*
 * XREFs of ?_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x103E92E2
 * Callers:
 *     ?GetRegisteredAppsForPackage@@YGJPAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x103E8362 (-GetRegisteredAppsForPackage@@YGJPAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveO.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E821F (-GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z.c)
 */

HRESULT __fastcall _GetRegisteredAppsForPackageForType(int a1, int a2, const WCHAR *lpString2, unsigned int *a4)
{
  HRESULT PackageFullNameFromAppId; // edi
  unsigned int v5; // esi
  const WCHAR *v6; // ecx
  unsigned int *v7; // eax
  unsigned int *v8; // ebx
  int v9; // ecx
  const WCHAR *v11; // [esp+10h] [ebp-10h]
  unsigned int v12; // [esp+14h] [ebp-Ch] BYREF
  LPCWCH lpString1; // [esp+18h] [ebp-8h] BYREF
  _DWORD *v14; // [esp+1Ch] [ebp-4h] BYREF

  PackageFullNameFromAppId = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, _DWORD **, _DWORD, unsigned int *))(*(_DWORD *)a2 + 12))(
                               *(_DWORD *)(*(_DWORD *)a2 + 12),
                               a2,
                               a1,
                               0,
                               0,
                               &v14,
                               0,
                               &v12);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= v12 )
        break;
      v6 = (const WCHAR *)v14[v5];
      v11 = v6;
      if ( v6 )
      {
        v7 = a4;
        v8 = 0;
        if ( a4[1] )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(*v7 + 4 * (_DWORD)v8), -1, v6, -1, 1) != 2 )
          {
            v7 = a4;
            v8 = (unsigned int *)((char *)v8 + 1);
            v6 = v11;
            if ( (unsigned int)v8 >= a4[1] )
              goto LABEL_8;
          }
        }
        else
        {
LABEL_8:
          PackageFullNameFromAppId = GetPackageFullNameFromAppId(
                                       (const KNOWNFOLDERID *)v14[v5],
                                       (unsigned __int16 **)&lpString1);
          if ( PackageFullNameFromAppId >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
            {
              PackageFullNameFromAppId = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                                           a4,
                                           v8,
                                           &v14[v5],
                                           v9);
              if ( PackageFullNameFromAppId >= 0 )
                v14[v5] = 0;
            }
            CoTaskMemFree((LPVOID)lpString1);
          }
        }
      }
      ++v5;
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((void **)&v14, v12);
  }
  return PackageFullNameFromAppId;
}
