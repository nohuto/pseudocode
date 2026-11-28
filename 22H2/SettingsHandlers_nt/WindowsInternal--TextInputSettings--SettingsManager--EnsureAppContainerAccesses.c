/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x18020CB68
 * Callers:
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18020CDDC (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x18020C9F8 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAccess.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses(HANDLE handle)
{
  const char *v2; // r9
  unsigned int LastError; // edi
  HLOCAL v4; // rbx
  const char *v5; // r9
  DWORD SecurityInfo; // eax
  ULONG v7; // r8d
  int v8; // eax
  ULONG v9; // r8d
  ACL *v10; // rdx
  int v11; // eax
  PACL v12; // rcx
  ACL *v13; // rax
  DWORD v14; // eax
  PACL OldAcl; // [rsp+40h] [rbp-20h] BYREF
  PSID Sid; // [rsp+48h] [rbp-18h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  DWORD cbSid; // [rsp+88h] [rbp+28h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp+30h]
  PACL pDacl; // [rsp+98h] [rbp+38h]

  Sid = 0LL;
  if ( !ConvertStringSidToSidW(
          L"S-1-15-3-1024-1065365936-1281604716-3511738428-1654721687-432734479-3232135806-4053264122-3456934681",
          &Sid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1FD,
                  (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
                  v2);
    goto LABEL_30;
  }
  cbSid = 68;
  v4 = LocalAlloc(0, 0x44uLL);
  if ( CreateWellKnownSid(WinBuiltinAnyPackageSid, 0LL, v4, &cbSid) )
  {
    OldAcl = 0LL;
    ppSecurityDescriptor = 0LL;
    SecurityInfo = GetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &OldAcl, 0LL, &ppSecurityDescriptor);
    if ( SecurityInfo )
    {
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x206,
                    (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
                    (const char *)SecurityInfo);
LABEL_26:
      if ( ppSecurityDescriptor )
        LocalFree(ppSecurityDescriptor);
      goto LABEL_28;
    }
    hMem = 0LL;
    v8 = WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess(Sid, OldAcl, v7);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x209,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
        (const char *)(unsigned int)v8);
LABEL_24:
      if ( hMem )
        LocalFree(hMem);
      goto LABEL_26;
    }
    v10 = OldAcl;
    if ( hMem )
      v10 = (ACL *)hMem;
    pDacl = 0LL;
    v11 = WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess(v4, v10, v9);
    LastError = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20C,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
        (const char *)(unsigned int)v11);
LABEL_19:
      v12 = pDacl;
      goto LABEL_22;
    }
    v12 = pDacl;
    if ( hMem || pDacl )
    {
      v13 = (ACL *)hMem;
      if ( pDacl )
        v13 = pDacl;
      v14 = SetSecurityInfo(handle, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v13, 0LL);
      if ( v14 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x210,
                      (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
                      (const char *)v14);
        goto LABEL_19;
      }
      v12 = pDacl;
    }
    LastError = 0;
LABEL_22:
    if ( v12 )
      LocalFree(v12);
    goto LABEL_24;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x202,
                (__int64)"mincore\\textinput\\dev\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
                v5);
LABEL_28:
  if ( v4 )
    LocalFree(v4);
LABEL_30:
  if ( Sid )
    FreeSid(Sid);
  return LastError;
}
