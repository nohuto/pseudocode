/*
 * XREFs of ?InitializeByID@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x18036A000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z @ 0x18036CD1C (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AEAAJPEBGPEAPEAG1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDeviceHandler::InitializeByID(char **this, const unsigned __int16 *a2)
{
  _QWORD *v3; // r15
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r9
  int v6; // ebx
  const unsigned __int16 **v7; // r14
  signed int LastError; // eax
  int AppsInfoFromMetadata; // eax
  unsigned __int16 **v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  DEVPROPKEY *v15; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-B0h] BYREF
  DEVPROPKEY v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+6Ch] [rbp-94h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  WCHAR SubKey[264]; // [rsp+80h] [rbp-80h] BYREF

  v3 = this + 2;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v5, v14, this + 2);
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v6 = QuerySourceCreateFromKey(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0LL,
           &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           &v17);
    if ( v6 < 0 )
      goto LABEL_25;
    v7 = (const unsigned __int16 **)(this + 73);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v17 + 32LL))(
           v17,
           *v3,
           L"ContainerID",
           (char *)this + 584);
    if ( v6 < 0 )
      goto LABEL_25;
    v19 = DEVPKEY_Device_ContainerId;
    v20 = 0;
    v21 = 0LL;
    v15 = &v19;
    if ( (int)DevGetObjectProperties(2LL, *v7, 0LL) >= 0 )
    {
      DevFreeObjectProperties((unsigned int)v18);
    }
    else
    {
      v6 = StringCchPrintfW(
             SubKey,
             260LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
             *v3,
             &v19,
             &v18,
             &v16);
      if ( v6 < 0 )
      {
LABEL_25:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
        return (unsigned int)v6;
      }
      if ( !RegDeleteTreeW(HKEY_CURRENT_USER, SubKey) )
      {
        v6 = -2147023728;
        goto LABEL_25;
      }
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v6 >= 0 )
    {
      AppsInfoFromMetadata = CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(
                               (CAutoplayDeviceHandler *)this,
                               *v7,
                               &v16,
                               &v18);
      v10 = (unsigned __int16 **)(this + 3);
      if ( AppsInfoFromMetadata < 0 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, unsigned __int16 **))(*(_QWORD *)v17 + 32LL))(
               v17,
               *v3,
               L"Label",
               v10) >= 0
          && SHLoadIndirectString((PCWSTR)this[3], SubKey, 0x104u, 0LL) >= 0 )
        {
          CoTaskMemFree(this[3]);
          do
            ++v4;
          while ( SubKey[v4] );
          _AllocStringWorker<CTCoAllocPolicy>(v12, v11, SubKey, v4, (__int64)v15, this + 3);
        }
        if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v17 + 32LL))(
               v17,
               *v3,
               L"Icon",
               (char *)this + 32) < 0 )
          (*(void (__fastcall **)(__int64, _QWORD, const wchar_t *, char *))(*(_QWORD *)v17 + 32LL))(
            v17,
            *v3,
            L"Icons",
            (char *)this + 32);
      }
      else
      {
        *v10 = v16;
        this[4] = (char *)v18;
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, char *))(*(_QWORD *)v17 + 32LL))(
             v17,
             *v3,
             L"CustomEvent",
             (char *)this + 40) >= 0 )
        *((_DWORD *)this + 142) = 1;
    }
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
