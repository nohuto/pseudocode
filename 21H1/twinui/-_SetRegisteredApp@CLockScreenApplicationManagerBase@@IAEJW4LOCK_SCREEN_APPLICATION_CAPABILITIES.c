/*
 * XREFs of ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5A10 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 *     ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1IH@Z @ 0x103E5BA0 (-SetRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAUIPropertyStore@@IH@Z @ 0x103E5BD0 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICA.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3_N@Z @ 0x103E5EE6 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATT.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PAUIPropertyStore@@020@Z @ 0x103E63D0 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CA.c)
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IAEJPBGPAPAX@Z @ 0x103E6AF6 (-_GetRegkeySD@CLockScreenApplicationManagerBase@@IAEJPBGPAPAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IAEJPBGPAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E6C11 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IAEJPBGPAUIPropertyStore@@W4LOCK_SCR.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6E1E (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPAPAG2@Z @ 0x103E6F3D (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 *     _WPP_SF_SdSd@32 @ 0x103E7C32 (_WPP_SF_SdSd@32.c)
 *     ?GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z @ 0x103E82A8 (-GetParentAppId@@YGJPBGPAUIPropertyStore@@PAPAG@Z.c)
 *     ?IsAvailablePositionForApp@@YG_NPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplicationManager@@@Z @ 0x103E8CA5 (-IsAvailablePositionForApp@@YG_NPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplic.c)
 *     ?ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E9AD4 (-ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z.c)
 */

int __thiscall CLockScreenApplicationManagerBase::_SetRegisteredApp(
        LPVOID *this,
        struct IPropertyStore *a2,
        void *a3,
        const unsigned __int16 *lpString2,
        struct IPropertyStore *a5,
        _SECURITY_ATTRIBUTES *a6,
        char a7,
        char a8)
{
  int DoesNotExceedMaxNCBApps; // esi
  int ParentAppId; // eax
  HRESULT IsAppLockScreenCapable; // eax
  unsigned __int16 *v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  const wchar_t *v14; // eax
  CLockScreenApplicationManagerBase *v15; // ecx
  LSTATUS v16; // eax
  bool v17; // sf
  int v18; // ecx
  LPVOID v19; // eax
  int AvailableOrder; // eax
  const unsigned __int16 *v21; // edi
  const unsigned __int16 *v22; // esi
  struct IPropertyStore *v23; // eax
  struct IPropertyStore *v25; // [esp+0h] [ebp-260h]
  unsigned __int16 **v26; // [esp+4h] [ebp-25Ch]
  bool v27; // [esp+13h] [ebp-24Dh] BYREF
  const unsigned __int16 *v28; // [esp+14h] [ebp-24Ch]
  HLOCAL v29; // [esp+18h] [ebp-248h] BYREF
  LPVOID *v30; // [esp+1Ch] [ebp-244h]
  struct IPropertyStore *v31; // [esp+20h] [ebp-240h]
  LPCWCH lpString1; // [esp+24h] [ebp-23Ch]
  HKEY phkResult; // [esp+28h] [ebp-238h] BYREF
  unsigned __int16 *v34; // [esp+2Ch] [ebp-234h] BYREF
  LPVOID v35; // [esp+30h] [ebp-230h] BYREF
  HLOCAL hMem; // [esp+34h] [ebp-22Ch] BYREF
  int v37; // [esp+38h] [ebp-228h] BYREF
  int v38; // [esp+3Ch] [ebp-224h] BYREF
  LPVOID pv; // [esp+40h] [ebp-220h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [esp+44h] [ebp-21Ch] BYREF
  WCHAR SubKey[262]; // [esp+50h] [ebp-210h] BYREF

  v30 = this;
  v31 = a5;
  hMem = a3;
  DoesNotExceedMaxNCBApps = ValidateParams(a2, a3, &v29);
  if ( DoesNotExceedMaxNCBApps >= 0 )
  {
    ParentAppId = GetParentAppId(&v34, v25, v26);
    DoesNotExceedMaxNCBApps = ParentAppId;
    if ( ParentAppId < 0 && ParentAppId != -2147023728 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          0xFu,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          lpString2,
          ParentAppId);
      goto LABEL_87;
    }
    v37 = 1;
    LOBYTE(v38) = 0;
    if ( a7 )
      goto LABEL_21;
    if ( a2 == (struct IPropertyStore *)16 )
      IsAppLockScreenCapable = (*((int (__thiscall **)(_DWORD, LPVOID *, const unsigned __int16 *, int *))*v30 + 13))(
                                 *((_DWORD *)*v30 + 13),
                                 v30,
                                 lpString2,
                                 &v37);
    else
      IsAppLockScreenCapable = CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
                                 v30,
                                 (const WCHAR *)lpString2,
                                 (int)v31,
                                 (int)a2,
                                 &v37);
    DoesNotExceedMaxNCBApps = IsAppLockScreenCapable;
    if ( IsAppLockScreenCapable >= 0 )
    {
      v11 = v34;
      if ( !v34 )
        v11 = (unsigned __int16 *)lpString2;
      DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
                                  v30,
                                  v11,
                                  a6,
                                  a2,
                                  hMem,
                                  &v38);
      if ( DoesNotExceedMaxNCBApps >= 0 )
      {
        if ( a2 == (struct IPropertyStore *)1 || a2 == (struct IPropertyStore *)16 )
        {
          if ( (unsigned __int8)IsAvailablePositionForApp(lpString2, v29, v12, v30) )
            goto LABEL_20;
          DoesNotExceedMaxNCBApps = -2147023552;
        }
        if ( DoesNotExceedMaxNCBApps >= 0 )
        {
LABEL_20:
          if ( !v37 )
          {
LABEL_31:
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_ll(
                0xDu,
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                (char)a6,
                (char)a2);
            DoesNotExceedMaxNCBApps = -2147024809;
            goto LABEL_86;
          }
LABEL_21:
          if ( a2 == (struct IPropertyStore *)1 )
          {
            v13 = 1;
          }
          else if ( a2 == (struct IPropertyStore *)2 )
          {
            v13 = 7;
          }
          else
          {
            v13 = a2 == (struct IPropertyStore *)16;
          }
          if ( (unsigned int)a6 >= v13 && a6 != (_SECURITY_ATTRIBUTES *)-1 )
            goto LABEL_31;
          if ( a2 == (struct IPropertyStore *)1 )
          {
            v14 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
          }
          else if ( a2 == (struct IPropertyStore *)2 )
          {
            v14 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
          }
          else
          {
            v14 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
            if ( a2 != (struct IPropertyStore *)16 )
              v14 = L"BadKey";
          }
          DoesNotExceedMaxNCBApps = StringCchPrintfW((unsigned __int16 *)SubKey, 0x104u, L"%s\\%s", v29, v14);
          if ( DoesNotExceedMaxNCBApps < 0 )
            goto LABEL_86;
          DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_GetRegkeySD(
                                      v15,
                                      (const unsigned __int16 *)v29,
                                      &hMem);
          if ( DoesNotExceedMaxNCBApps < 0 )
            goto LABEL_86;
          SecurityAttributes.lpSecurityDescriptor = hMem;
          SecurityAttributes.nLength = 12;
          SecurityAttributes.bInheritHandle = 0;
          v16 = RegCreateKeyExW(HKEY_USERS, SubKey, 0, 0, 0, 0x2001Fu, &SecurityAttributes, &phkResult, 0);
          DoesNotExceedMaxNCBApps = v16;
          v17 = v16 < 0;
          if ( v16 > 0 )
          {
            DoesNotExceedMaxNCBApps = (unsigned __int16)v16 | 0x80070000;
            v17 = 1;
          }
          if ( v17 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_Sd(
                0xCu,
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                (const unsigned __int16 *)SubKey,
                DoesNotExceedMaxNCBApps);
            goto LABEL_85;
          }
          v18 = 0;
          v19 = 0;
          pv = 0;
          lpString1 = 0;
          v35 = 0;
          v28 = 0;
          if ( a6 == (_SECURITY_ATTRIBUTES *)-1 )
          {
            if ( a7 )
            {
              DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_RemoveAppByAppId(
                                          0,
                                          phkResult,
                                          (int)a2,
                                          (const WCHAR *)lpString2,
                                          (unsigned __int16 *)&v35);
              lpString1 = (LPCWCH)lpString2;
              v19 = (LPVOID)lpString2;
            }
          }
          else
          {
            DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_RemoveAppByOrder(
                                        phkResult,
                                        (int)a2,
                                        (int)a6,
                                        (unsigned __int16 **)&pv,
                                        (unsigned __int16 *)&v35);
            v19 = pv;
            lpString1 = (LPCWCH)pv;
          }
          if ( DoesNotExceedMaxNCBApps >= 0 && a2 == (struct IPropertyStore *)2 )
          {
            if ( v19 )
            {
              DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                                          v30,
                                          1,
                                          v29,
                                          v19,
                                          v31,
                                          -1,
                                          1,
                                          1);
              if ( DoesNotExceedMaxNCBApps >= 0 )
                DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                                            v30,
                                            16,
                                            v29,
                                            lpString1,
                                            v31,
                                            -1,
                                            1,
                                            1);
            }
          }
          if ( DoesNotExceedMaxNCBApps == -2147024894 || DoesNotExceedMaxNCBApps == -2147023728 )
            DoesNotExceedMaxNCBApps = 0;
          if ( DoesNotExceedMaxNCBApps >= 0 )
          {
            if ( !a7 )
            {
              v27 = 0;
              if ( a6 == (_SECURITY_ATTRIBUTES *)-1 )
                AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
                                   phkResult,
                                   (int)&SecurityAttributes,
                                   (int)a2,
                                   (int)lpString2,
                                   (int)v34,
                                   v38);
              else
                AvailableOrder = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                                   phkResult,
                                   &SecurityAttributes,
                                   (int)a2,
                                   (const WCHAR *)lpString2,
                                   (BYTE *)v34,
                                   a6,
                                   v38,
                                   &v27);
              DoesNotExceedMaxNCBApps = AvailableOrder;
              if ( AvailableOrder >= 0 )
              {
                v21 = lpString2;
                if ( !v27 )
                  goto LABEL_72;
              }
              else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              {
                WPP_SF_SdSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (int)lpString2, (char)a6, (int)SubKey, AvailableOrder);
              }
            }
          }
          else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_SdSd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              (int)lpString2,
              (char)a6,
              (int)SubKey,
              DoesNotExceedMaxNCBApps);
          }
          v21 = v28;
LABEL_72:
          if ( DoesNotExceedMaxNCBApps >= 0 && !a8 && (v21 || lpString1) )
          {
            v22 = (const unsigned __int16 *)lpString1;
            if ( lpString1 && CompareStringOrdinal(lpString1, -1, (LPCWCH)lpString2, -1, 1) == 2 )
              v23 = v31;
            else
              v23 = 0;
            DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
                                        (int)v29,
                                        v18,
                                        v21,
                                        lpString2 == v21 ? v31 : 0,
                                        v22,
                                        v23,
                                        (unsigned __int16 *)v35);
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v35);
          RegCloseKey(phkResult);
LABEL_85:
          LocalFree(hMem);
LABEL_86:
          CoTaskMemFree(v34);
LABEL_87:
          LocalFree(v29);
          return DoesNotExceedMaxNCBApps;
        }
      }
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Sd(
        0xEu,
        &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        lpString2,
        DoesNotExceedMaxNCBApps);
    goto LABEL_86;
  }
  return DoesNotExceedMaxNCBApps;
}
