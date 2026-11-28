/*
 * XREFs of ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014185C
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180068990 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A848 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x18006AC8C (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B460 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetXblSandboxId(struct CString *this)
{
  HMODULE v2; // rsi
  wchar_t *v3; // rdi
  int String; // ebx
  HMODULE Library; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  FARPROC ProcAddress; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  const struct std::nothrow_t *v11; // rdx
  DWORD pulDeviceFamily; // [rsp+40h] [rbp-59h] BYREF
  wchar_t *v14; // [rsp+48h] [rbp-51h] BYREF
  int v15; // [rsp+50h] [rbp-49h]
  int v16; // [rsp+54h] [rbp-45h]
  _BYTE v17[56]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v18[24]; // [rsp+98h] [rbp-1h] BYREF
  wchar_t v19[8]; // [rsp+B0h] [rbp+17h] BYREF
  __int128 v20; // [rsp+C0h] [rbp+27h]

  v2 = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v16 = 0;
  v15 = 0;
  String = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 5 )
  {
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\XboxLive",
               (const wchar_t *)L"Sandbox",
               L"RETAIL",
               (struct CString *)&v14,
               0,
               1);
    if ( String >= 0 )
    {
      v3 = v14;
      goto LABEL_14;
    }
    CString::Copy((CString *)&v14, L"RETAIL", v6, v7);
    String = 0;
    goto LABEL_10;
  }
  Library = LoadLibraryExW(L"XboxLiveTitleId.dll", 0LL, 0x800u);
  v2 = Library;
  if ( !Library )
  {
    String = -2147467263;
    goto LABEL_14;
  }
  ProcAddress = GetProcAddress(Library, "GetSystemXboxLiveInfo");
  if ( !ProcAddress )
  {
    String = -2147467263;
    goto LABEL_11;
  }
  if ( !((unsigned int (__fastcall *)(__int64, _BYTE *))ProcAddress)(1LL, v17) )
  {
    *(_OWORD *)v19 = 0LL;
    v20 = 0LL;
    StringCchPrintfW(v19, 0x10uLL, (wchar_t *)L"%S", v18);
    CString::Copy((CString *)&v14, v19, v9, v10);
LABEL_10:
    v3 = v14;
  }
LABEL_11:
  if ( v2 )
    FreeLibrary(v2);
LABEL_14:
  CString::Copy(this, v3, v6, v7);
  if ( v3 )
    operator delete(v3, v11);
  return (unsigned int)String;
}
