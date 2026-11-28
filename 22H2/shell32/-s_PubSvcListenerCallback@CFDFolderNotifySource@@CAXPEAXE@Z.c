/*
 * XREFs of ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1803BA630
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x1803B078C (--$GetBoolean@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803B188C (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1803B1B44 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803B2C50 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803B5E58 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_IsLocalComputer@@YA_NPEBG@Z @ 0x1803B7FBC (-_IsLocalComputer@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFDFolderNotifySource::s_PubSvcListenerCallback(PVOID a1)
{
  unsigned int v1; // ebx
  HRESULT v2; // esi
  unsigned __int16 *v3; // r8
  unsigned int i; // edi
  LONG v5; // ebx
  bool v6; // [rsp+30h] [rbp-29h] BYREF
  struct IPublicationServicesChangeData *v7; // [rsp+38h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-19h] BYREF
  __int64 v9; // [rsp+48h] [rbp-11h] BYREF
  struct IShellFolder *v10; // [rsp+50h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-1h] BYREF
  int v12; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v13; // [rsp+64h] [rbp+Bh] BYREF
  struct INamedPropertyStore *v14; // [rsp+68h] [rbp+Fh] BYREF
  WCHAR String1[16]; // [rsp+70h] [rbp+17h] BYREF

  v1 = (unsigned int)a1;
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    if ( CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv) >= 0 )
    {
      if ( SHGetKnownFolderIDList(&FOLDERID_HomeGroup, 0, 0LL, &ppidl) >= 0 )
      {
        if ( SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v10) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, v1, &v9) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v13) >= 0 )
            {
              if ( v13 >= 0xA )
              {
                TraceIDList(L"More than 10 changes, sending SHCNE_UPDATEDIR to ", ppidl, v3);
                SHChangeNotify(4096, 0, ppidl, 0LL);
              }
              else
              {
                for ( i = 0; i < v13; ++i )
                {
                  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IPublicationServicesChangeData **))(*(_QWORD *)v9 + 32LL))(
                         v9,
                         i,
                         &GUID_a3596f58_338b_49a0_9fd7_0810b0ed4d3a,
                         &v7) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(struct IPublicationServicesChangeData *, int *))(*(_QWORD *)v7 + 64LL))(
                           v7,
                           &v12) >= 0 )
                    {
                      if ( (unsigned int)(v12 - 5) <= 1 )
                      {
                        if ( (*(int (__fastcall **)(struct IPublicationServicesChangeData *, WCHAR *, __int64))(*(_QWORD *)v7 + 48LL))(
                               v7,
                               String1,
                               16LL) >= 0 )
                        {
                          v5 = 4096;
                          v14 = 0LL;
                          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v14);
                          if ( (int)GetNamedPropertyStoreForComputer(String1, &v14) >= 0 )
                          {
                            CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
                              &v14,
                              (__int64)L"DomainJoined",
                              &v6);
                            if ( v6 )
                              v5 = 16;
                          }
                          if ( !_IsLocalComputer(String1) )
                            FireNotificationsForComputer(v10, String1, v5, v12 == 5);
                          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v14);
                        }
                      }
                      else
                      {
                        FireNotificationFromChangeData(v10, v7);
                      }
                    }
                    (*(void (__fastcall **)(struct IPublicationServicesChangeData *))(*(_QWORD *)v7 + 16LL))(v7);
                  }
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          ((void (__fastcall *)(struct IShellFolder *))v10->lpVtbl->Release)(v10);
        }
        CoTaskMemFree(ppidl);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v2 )
      CoUninitialize();
  }
}
