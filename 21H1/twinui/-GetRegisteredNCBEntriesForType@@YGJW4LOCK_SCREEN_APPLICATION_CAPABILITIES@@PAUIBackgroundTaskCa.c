/*
 * XREFs of ?GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGIPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E844D
 * Callers:
 *     ?GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGPAPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E8395 (-GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBG.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E (--$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@-$CTSimpleArray@PAV_ApplicationCamer.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 *     ?GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E821F (-GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z.c)
 *     ?IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E8C4A (-IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z.c)
 *     ?IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E9A10 (-IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z.c)
 */

HRESULT __thiscall GetRegisteredNCBEntriesForType(
        void *this,
        int a2,
        int a3,
        unsigned int a4,
        int a5,
        unsigned int *a6)
{
  void *v6; // ebx
  HRESULT PackageFullNameFromAppId; // edi
  unsigned int v8; // esi
  int v9; // edx
  unsigned int v10; // ecx
  char v11; // al
  unsigned int *v12; // ebx
  unsigned int *v13; // edx
  bool v14; // cf
  unsigned int v15; // ecx
  int v16; // ecx
  bool v17; // al
  unsigned int v18; // edi
  unsigned int v19; // eax
  LPCWCH *v20; // ecx
  LPCWCH v21; // eax
  struct IBackgroundTaskCapability *v23; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v24; // [esp+4h] [ebp-28h]
  unsigned int v26; // [esp+14h] [ebp-18h] BYREF
  int v27; // [esp+18h] [ebp-14h]
  int v28; // [esp+1Ch] [ebp-10h] BYREF
  LPCWCH lpString2; // [esp+20h] [ebp-Ch] BYREF
  _DWORD *v30; // [esp+24h] [ebp-8h] BYREF
  char v31; // [esp+2Bh] [ebp-1h]

  v6 = this;
  PackageFullNameFromAppId = (*(int (__thiscall **)(_DWORD, int, void *, int, _DWORD, _DWORD **, _DWORD, unsigned int *))(*(_DWORD *)a2 + 12))(
                               *(_DWORD *)(*(_DWORD *)a2 + 12),
                               a2,
                               this,
                               a3,
                               0,
                               &v30,
                               0,
                               &v26);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= v26 )
        break;
      if ( v30[v8] )
      {
        if ( IsAppNCBCapable(v23, v24) )
        {
          v9 = v30[v8];
          v28 = 1;
          if ( IsNCBEnabledForType(a3, v9, v6, &v28) >= 0 )
          {
            if ( v28 )
            {
              PackageFullNameFromAppId = GetPackageFullNameFromAppId(
                                           (const KNOWNFOLDERID *)v30[v8],
                                           (unsigned __int16 **)&lpString2);
              v28 = PackageFullNameFromAppId;
              if ( PackageFullNameFromAppId >= 0 )
              {
                v10 = 0;
                v11 = 0;
                v27 = 0;
                v12 = (unsigned int *)(a5 + 4);
                while ( 1 )
                {
                  v13 = a6;
                  v14 = v10 < *a6;
                  v15 = a4;
                  if ( !v14 || *a6 > a4 )
                    break;
                  if ( CompareStringOrdinal((LPCWCH)*(v12 - 1), -1, lpString2, -1, 1) == 2 )
                  {
                    v17 = 0;
                    v31 = 1;
                    v18 = 0;
                    do
                    {
                      if ( v18 >= v12[1] )
                        break;
                      v17 = CompareStringOrdinal((LPCWCH)v30[v8], -1, *(LPCWCH *)(*v12 + 4 * v18++), -1, 1) == 2;
                    }
                    while ( !v17 );
                    PackageFullNameFromAppId = v28;
                    if ( !v17 )
                    {
                      PackageFullNameFromAppId = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                                                   v12,
                                                   v12,
                                                   &v30[v8],
                                                   v16);
                      v28 = PackageFullNameFromAppId;
                      if ( PackageFullNameFromAppId >= 0 )
                        v30[v8] = 0;
                    }
                    v11 = v31;
                  }
                  else
                  {
                    v11 = 0;
                  }
                  v12 += 5;
                  v10 = ++v27;
                  if ( v11 )
                  {
                    v13 = a6;
                    v15 = a4;
                    break;
                  }
                }
                if ( !v11 )
                {
                  v19 = *v13;
                  if ( *v13 < v15 )
                  {
                    v20 = (LPCWCH *)(a5 + 20 * v19);
                    *v13 = v19 + 1;
                    v21 = lpString2;
                    lpString2 = 0;
                    *v20 = v21;
                    PackageFullNameFromAppId = CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>(
                                                 (unsigned int *)v20 + 1,
                                                 v12,
                                                 &v30[v8],
                                                 (int)v20);
                    if ( PackageFullNameFromAppId >= 0 )
                      v30[v8] = 0;
                  }
                  else
                  {
                    PackageFullNameFromAppId = -2147418113;
                  }
                }
                CoTaskMemFree((LPVOID)lpString2);
                v6 = this;
              }
            }
          }
        }
      }
      ++v8;
    }
    while ( PackageFullNameFromAppId >= 0 );
    FreeRegisteredAppsList((void **)&v30, v26);
  }
  return PackageFullNameFromAppId;
}
