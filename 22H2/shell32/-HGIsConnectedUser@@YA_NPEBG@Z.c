/*
 * XREFs of ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x18057A6BC
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1800D1D54 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 *     ?GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x18057A4D4 (-GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SH.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x18057B2EC (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x180121A70 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180203718 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall HGIsConnectedUser(WCHAR *a1)
{
  int v2; // eax
  char v3; // bl
  PWSTR v4; // rax
  ULONG nSize[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *pv; // [rsp+50h] [rbp-B8h] BYREF
  PROPERTYKEY pv_8; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+78h] [rbp-90h]
  WCHAR NameBuffer[256]; // [rsp+88h] [rbp-80h] BYREF

  v11 = -2LL;
  v2 = dword_180706704;
  v3 = 0;
  if ( !dword_180706704 )
  {
    nSize[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"SimulateLocalAccountsAsConnected",
      0,
      (int *)nSize);
    v2 = 2 - (nSize[0] != 0);
    dword_180706704 = v2;
  }
  if ( v2 == 1 )
    return 1;
  if ( !a1 )
  {
    nSize[0] = 256;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, nSize) && ResultFromKnownLastError() < 0 )
      return v3;
    v4 = StrRChrW(NameBuffer, 0LL, 0x5Cu);
    a1 = v4 + 1;
    if ( !v4 )
      a1 = NameBuffer;
  }
  if ( CoCreateInstance(&CLSID_UserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, WCHAR *, __int64 *))(*(_QWORD *)ppv + 72LL))(ppv, a1, &v7) >= 0 )
    {
      ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(nSize, v7);
      pv_8 = PKEY_Identity_DisplayName;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(nSize, (__int128 *)&pv_8, &pv) >= 0 )
      {
        v3 = 1;
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64 *)nSize);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v3;
}
