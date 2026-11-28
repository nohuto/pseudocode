/*
 * XREFs of ?IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E8AB5
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x102B2CC5 (-_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?s_InitializeList@CSimpleAppList@@CGKPAX@Z @ 0x102B2F60 (-s_InitializeList@CSimpleAppList@@CGKPAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IAEJPBGPAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E6C11 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IAEJPBGPAUIPropertyStore@@W4LOCK_SCR.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E8AB5 (-IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICAT.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     ?IsAppAlarmCapable@@YGJPBG0PAH@Z @ 0x103E8912 (-IsAppAlarmCapable@@YGJPBG0PAH@Z.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E8AB5 (-IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICAT.c)
 */

int __fastcall IsAppLockScreenCapable(int a1, void *a2, char a3, unsigned __int16 *a4)
{
  int v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-1Ch]
  int *v8; // [esp+4h] [ebp-18h]
  int v9; // [esp+Ch] [ebp-10h] BYREF
  int v10; // [esp+10h] [ebp-Ch] BYREF
  LPVOID v11; // [esp+14h] [ebp-8h] BYREF
  LPVOID pv; // [esp+18h] [ebp-4h] BYREF

  v11 = a2;
  *(_DWORD *)a4 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)a1 + 72))(
         *(_DWORD *)(*(_DWORD *)a1 + 72),
         a1,
         PKEY_Tile_Flags,
         &v9);
  if ( v5 >= 0 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      v5 = IsAppLockScreenCapable(a1, v11, 2, &v10);
      if ( v5 >= 0 )
      {
        if ( v10 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, int, int *, LPVOID *))(*(_DWORD *)a1 + 68))(
                 *(_DWORD *)(*(_DWORD *)a1 + 68),
                 a1,
                 PKEY_AppUserModel_PackageFamilyName,
                 &v11);
          if ( v5 >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, int, int *, LPVOID *))(*(_DWORD *)a1 + 68))(
                   *(_DWORD *)(*(_DWORD *)a1 + 68),
                   a1,
                   PKEY_AppUserModel_ParentID,
                   &pv) >= 0
              || (v5 = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, LPVOID *))(*(_DWORD *)a1 + 68))(
                         *(_DWORD *)(*(_DWORD *)a1 + 68),
                         a1,
                         &PKEY_AppUserModel_ID,
                         &pv),
                  v5 >= 0) )
            {
              v5 = IsAppAlarmCapable((const WCHAR *)pv, (int)v11, a4, v7, v8);
              CoTaskMemFree(pv);
            }
            CoTaskMemFree(v11);
          }
        }
      }
    }
    else if ( ((unsigned __int8)((4 * (a3 & 1)) | (4 * (a3 & 2))) & (unsigned __int8)v9) != 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, int *, LPVOID *))(*(_DWORD *)a1 + 68))(
             *(_DWORD *)(*(_DWORD *)a1 + 68),
             a1,
             PKEY_AppUserModel_ParentID,
             &pv) >= 0
        || (v5 = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, LPVOID *))(*(_DWORD *)a1 + 68))(
                   *(_DWORD *)(*(_DWORD *)a1 + 68),
                   a1,
                   &PKEY_AppUserModel_ID,
                   &pv),
            v5 >= 0) )
      {
        v5 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, LPVOID, int, unsigned __int16 *))(*(_DWORD *)v11 + 20))(
               *(_DWORD *)(*(_DWORD *)v11 + 20),
               v11,
               0,
               pv,
               616222,
               a4);
        if ( v5 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_Sd(
              0xAu,
              &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              (const unsigned __int16 *)pv,
              v5);
          *(_DWORD *)a4 = 0;
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return v5;
}
