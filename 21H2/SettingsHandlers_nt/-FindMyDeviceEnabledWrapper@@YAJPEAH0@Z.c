/*
 * XREFs of ?FindMyDeviceEnabledWrapper@@YAJPEAH0@Z @ 0x180187810
 * Callers:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801879D0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FindMyDeviceEnabledWrapper(int *a1, int *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  int (*v7)(int *, int *); // rax
  HMODULE v8; // rbx
  HMODULE Library; // rax
  HMODULE v10; // rbp
  DWORD LastError; // edi
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0;
  v15 = 0;
  if ( !a1 )
  {
    v4 = 123LL;
LABEL_3:
    v5 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( !a2 )
  {
    v4 = 124LL;
    goto LABEL_3;
  }
  *a1 = 0;
  *a2 = 0;
  if ( !g_mdmCommonDll || (v7 = g_fnMdmCommon_MdmIsFindMyDeviceEnabled) == 0LL )
  {
    EnterCriticalSection(&g_csMdmCommonDllLock);
    v8 = g_mdmCommonDll;
    if ( !g_mdmCommonDll )
    {
      Library = LoadLibraryExW(L"mdmcommon.dll", 0LL, 0x800u);
      v10 = g_mdmCommonDll;
      v8 = Library;
      if ( g_mdmCommonDll )
      {
        LastError = GetLastError();
        FreeLibrary(v10);
        SetLastError(LastError);
      }
      g_mdmCommonDll = v8;
      if ( !v8 )
      {
        v12 = 139LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)0x80004005LL);
        LeaveCriticalSection(&g_csMdmCommonDllLock);
        return 2147500037LL;
      }
    }
    if ( !g_fnMdmCommon_MdmIsFindMyDeviceEnabled )
    {
      g_fnMdmCommon_MdmIsFindMyDeviceEnabled = (int (*)(int *, int *))GetProcAddress(v8, "MdmIsFindMyDeviceEnabled");
      if ( !g_fnMdmCommon_MdmIsFindMyDeviceEnabled )
      {
        v12 = 145LL;
        goto LABEL_17;
      }
    }
    LeaveCriticalSection(&g_csMdmCommonDllLock);
    v7 = g_fnMdmCommon_MdmIsFindMyDeviceEnabled;
  }
  v5 = ((__int64 (__fastcall *)(int *, int *))v7)(&v14, &v15);
  if ( v5 < 0 )
  {
    v4 = 149LL;
    goto LABEL_4;
  }
  *a1 = v14;
  *a2 = v15;
  return 0LL;
}
