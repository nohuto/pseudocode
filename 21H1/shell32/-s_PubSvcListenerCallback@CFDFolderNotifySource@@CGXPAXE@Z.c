/*
 * XREFs of ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CGXPAXE@Z @ 0x69B91170
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetBoolean@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z @ 0x69B88D8F (--$GetBoolean@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPA_N@Z.c)
 *     ?FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z @ 0x69B89C51 (-FireNotificationFromChangeData@@YGJPAUIShellFolder@@PAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z @ 0x69B89EC4 (-FireNotificationsForComputer@@YGJPAUIShellFolder@@PBGJ_N@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z @ 0x69B8AD72 (-GetNamedPropertyStoreForComputer@@YGJPBGPAPAUINamedPropertyStore@@@Z.c)
 *     ?TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69B8D636 (-TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 *     ?_IsLocalComputer@@YG_NPBG@Z @ 0x69B8F1E4 (-_IsLocalComputer@@YG_NPBG@Z.c)
 */

void __stdcall CFDFolderNotifySource::s_PubSvcListenerCallback(PVOID a1, BOOLEAN a2)
{
  HRESULT v2; // ebx
  const unsigned __int16 *v3; // ecx
  unsigned int i; // edi
  int v5; // esi
  const unsigned __int16 *v6; // eax
  struct _ITEMIDLIST_ABSOLUTE *v7; // [esp+0h] [ebp-64h]
  unsigned __int16 *v8; // [esp+4h] [ebp-60h]
  bool v9; // [esp+13h] [ebp-51h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-50h] BYREF
  void *v11; // [esp+18h] [ebp-4Ch] BYREF
  void *v12; // [esp+1Ch] [ebp-48h] BYREF
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-44h] BYREF
  void *v14; // [esp+24h] [ebp-40h] BYREF
  unsigned int v15; // [esp+28h] [ebp-3Ch] BYREF
  unsigned int v16; // [esp+2Ch] [ebp-38h] BYREF
  int v17; // [esp+30h] [ebp-34h] BYREF
  unsigned int v18[11]; // [esp+34h] [ebp-30h] BYREF
  int v19; // [esp+60h] [ebp-4h]

  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    if ( CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv) >= 0 )
    {
      if ( SHGetKnownFolderIDList(&FOLDERID_HomeGroup, 0, 0, &ppidl) >= 0 )
      {
        if ( SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v11) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, LPVOID, PVOID, void **))(*(_DWORD *)ppv + 24))(
                 *(_DWORD *)(*(_DWORD *)ppv + 24),
                 ppv,
                 a1,
                 &v12) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v12 + 12))(
                   *(_DWORD *)(*(_DWORD *)v12 + 12),
                   v12,
                   &v15) >= 0 )
            {
              if ( v15 >= 0xA )
              {
                TraceIDList(ppidl, L"More than 10 changes, sending SHCNE_UPDATEDIR to ", v3, v7, v8);
                SHChangeNotify(4096, 0, ppidl, 0);
              }
              else
              {
                for ( i = 0; i < v15; ++i )
                {
                  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v12 + 16))(
                         *(_DWORD *)(*(_DWORD *)v12 + 16),
                         v12,
                         i,
                         &_GUID_a3596f58_338b_49a0_9fd7_0810b0ed4d3a,
                         &v14) >= 0 )
                  {
                    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 32))(
                           *(_DWORD *)(*(_DWORD *)v14 + 32),
                           v14,
                           &v16) >= 0 )
                    {
                      if ( v16 == 5 || v16 == 6 )
                      {
                        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v14 + 24))(
                               *(_DWORD *)(*(_DWORD *)v14 + 24),
                               v14,
                               v18,
                               16) >= 0 )
                        {
                          v17 = 0;
                          v5 = 4096;
                          v19 = 0;
                          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v17);
                          if ( GetNamedPropertyStoreForComputer((const WCHAR *)v18, &v17) >= 0 )
                          {
                            CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
                              &v17,
                              (unsigned int)L"DomainJoined",
                              &v9);
                            if ( v9 )
                              v5 = 16;
                          }
                          if ( !_IsLocalComputer((const WCHAR *)v18) )
                          {
                            LOBYTE(v6) = v16 == 5;
                            FireNotificationsForComputer(
                              v18,
                              (int)v11,
                              v5,
                              (struct IShellFolder *)v5,
                              v6,
                              (int)v7,
                              (bool)v8);
                          }
                          v19 = 1;
                          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v17);
                          v19 = -1;
                        }
                      }
                      else
                      {
                        FireNotificationFromChangeData(v11, v14);
                      }
                    }
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
                  }
                }
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
        CoTaskMemFree(ppidl);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    if ( !v2 )
      CoUninitialize();
  }
}
