/*
 * XREFs of ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18006180C
 * Callers:
 *     ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x180060F94 (-_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800636D8 (--1-$out_param_t@V-$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180063C20 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z @ 0x180064674 (-DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::CreateAccessibilityKeyWithSecurityDescriptor(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  int token_information; // eax
  PSECURITY_DESCRIPTOR v2; // rbx
  unsigned int v3; // esi
  BOOL v4; // edi
  int v5; // eax
  void *v6; // rdx
  LSTATUS v7; // eax
  void *v8; // rdx
  signed int LastError; // eax
  void *v10; // r14
  unsigned __int64 v11; // rcx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  DWORD dwDisposition[2]; // [rsp+70h] [rbp-98h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+78h] [rbp-90h] BYREF
  WCHAR StringSecurityDescriptor[512]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B0h] [rbp+3A8h]

  SecurityDescriptor = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&SecurityDescriptor, -4LL);
  v2 = SecurityDescriptor;
  v3 = token_information;
  if ( token_information < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x274,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)token_information);
    goto LABEL_23;
  }
  pv = 0LL;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  *(_QWORD *)&SecurityAttributes.nLength = &pv;
  LOBYTE(SecurityAttributes.bInheritHandle) = 1;
  v4 = ConvertSidToStringSidW(*(PSID *)SecurityDescriptor, (LPWSTR *)&SecurityAttributes.lpSecurityDescriptor);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>(&SecurityAttributes);
  if ( !v4 )
    goto LABEL_15;
  memset_0(StringSecurityDescriptor, 0, sizeof(StringSecurityDescriptor));
  v5 = StringCchPrintfW(
         (wchar_t *)StringSecurityDescriptor,
         512LL,
         L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KR;;;AC)(A;OICI;KR;;;S-1-15-3-1024-1065365936-1281604"
          "716-3511738428-1654721687-432734479-3232135806-4053264122-3456934681)(A;OICI;KA;;;%ls)",
         pv);
  v3 = v5;
  if ( v5 >= 0 )
  {
    SecurityDescriptor = 0LL;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
    {
      *(&SecurityAttributes.nLength + 1) = 0;
      *(&SecurityAttributes.bInheritHandle + 1) = 0;
      SecurityAttributes.bInheritHandle = 0;
      dwDisposition[0] = 0;
      hKey = 0LL;
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.nLength = 24;
      v7 = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Accessibility",
             0,
             0LL,
             0,
             0x20006u,
             &SecurityAttributes,
             &hKey,
             dwDisposition);
      v3 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 <= 0 )
        v3 = v7;
      if ( hKey )
        RegCloseKey(hKey);
      if ( SecurityDescriptor )
        wil::details::DestroyPrivateObjectSecurity((wil::details *)SecurityDescriptor, v8);
      goto LABEL_17;
    }
    if ( SecurityDescriptor )
      wil::details::DestroyPrivateObjectSecurity((wil::details *)SecurityDescriptor, v6);
LABEL_15:
    LastError = GetLastError();
    v3 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v3 = LastError;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x280,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)v5);
LABEL_17:
  v10 = pv;
  pv = 0LL;
  if ( v10 )
  {
    if ( CoGetMalloc(1u, (LPMALLOC *)&hKey) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(HKEY, void *))(*(_QWORD *)hKey + 48LL))(hKey, v10);
      if ( v11 != -1LL )
        memset(v10, 0, v11);
      (*(void (__fastcall **)(HKEY))(*(_QWORD *)hKey + 16LL))(hKey);
    }
    CoTaskMemFree(v10);
  }
LABEL_23:
  if ( v2 )
    operator delete(v2);
  return v3;
}
