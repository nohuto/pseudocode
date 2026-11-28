/*
 * XREFs of ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1803B1B44
 * Callers:
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1803BA630 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18029A64C (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803B2144 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803B5E58 (-TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     WPP_SF_DSS @ 0x1803BAB94 (WPP_SF_DSS_ea_1803BAB94.c)
 */

__int64 __fastcall FireNotificationsForComputer(
        struct IShellFolder *a1,
        const unsigned __int16 *a2,
        LONG a3,
        unsigned __int8 a4)
{
  int v4; // r12d
  const wchar_t *v8; // rax
  HRESULT v9; // edi
  unsigned int i; // ebx
  unsigned __int16 *v11; // r8
  LPCVOID dwItem1; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  LPCVOID v16; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v19[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[528]; // [rsp+80h] [rbp-80h] BYREF

  v4 = a4;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    v8 = L"ONLINE";
    if ( !a4 )
      v8 = L"OFFLINE";
    WPP_SF_DSS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      214,
      (unsigned int)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      a3,
      (__int64)a2,
      (__int64)v8);
  }
  v9 = CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, const unsigned __int16 *, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           L"ShellPublishing",
           a2,
           0LL,
           0,
           &v15);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v15 + 24LL))(v15, v19);
      if ( v9 >= 0 )
      {
        for ( i = 0; i < v19[0]; ++i )
        {
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
                 v15,
                 i,
                 &GUID_68ddcbb6_ca89_40a1_9b57_070b5cc2af2a,
                 &v14) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v14 + 32LL))(v14, v20, 260LL) >= 0
              && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v14 + 56LL))(v14, &pv) >= 0 )
            {
              if ( (int)GetIDListAndUserFromPayload(a1, a2, v20, pv, (v4 ^ 1u) + 1, &dwItem1, 0LL) >= 0 )
              {
                TraceIDList(L"Sending shell notification to ", (LPCITEMIDLIST)dwItem1, v11);
                SHChangeNotify(a3, 0, dwItem1, 0LL);
                if ( (int)ConvertIDListEnumMode(FEM_NAVIGATION, (LPCITEMIDLIST)dwItem1, (LPITEMIDLIST *)&v16) >= 0 )
                {
                  SHChangeNotify(a3, 0, v16, 0LL);
                  CoTaskMemFree((LPVOID)v16);
                }
                CoTaskMemFree((LPVOID)dwItem1);
              }
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
