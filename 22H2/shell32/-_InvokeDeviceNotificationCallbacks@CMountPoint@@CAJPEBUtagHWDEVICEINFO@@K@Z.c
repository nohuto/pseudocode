/*
 * XREFs of ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x18047697C
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800F7F80 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMountPoint::_InvokeDeviceNotificationCallbacks(const struct tagHWDEVICEINFO *a1)
{
  int v2; // ebx
  LPCOLESTR lpsz; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+48h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  v2 = QuerySourceCreateFromKey(
         -2147483646LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DeviceNotificationCallbacks",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v7);
  if ( v2 >= 0 )
  {
    v6 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    if ( v2 >= 0 )
    {
      while ( 1 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, __int64, LPCOLESTR *))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &lpsz);
        if ( v2 )
          break;
        if ( CLSIDFromString(lpsz, &pclsid) >= 0 )
        {
          ppv = 0LL;
          if ( CoCreateInstance(&pclsid, 0LL, v2 + 5, &GUID_a7eb8f00_ae98_4be6_b50f_49b933c7455d, &ppv) >= 0 )
            (*(void (__fastcall **)(LPVOID, const struct tagHWDEVICEINFO *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
          if ( ppv )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree((LPVOID)lpsz);
      }
      if ( v2 == 1 )
        v2 = 0;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)v2;
}
