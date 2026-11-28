/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18041C9AC
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18041A1B4 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18000AC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18008614C (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008D10C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     CoTaskMemFree_0 @ 0x1800B931D (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x180294574 (WPP_SF_Sd.c)
 */

__int64 __fastcall IsAppLockScreenCapable(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  int AsUInt32With; // ebx
  wchar_t *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-40h]
  LPVOID pv[2]; // [rsp+30h] [rbp-30h] BYREF
  PROPERTYKEY v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+80h] [rbp+20h] BYREF
  __int64 v14; // [rsp+98h] [rbp+38h] BYREF

  *a4 = 0;
  v14 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v12.pid = 14;
  v12.fmtid = (GUID)PKEY_Tile_Flags;
  AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                   (__int64)&v14,
                   (__int128 *)&v12,
                   0,
                   &v13);
  if ( AsUInt32With >= 0 && ((unsigned __int8)((4 * (a3 & 1)) | (4 * (a3 & 2))) & (unsigned __int8)v13) != 0 )
  {
    v12.pid = 19;
    v12.fmtid = (GUID)PKEY_AppUserModel_ParentID;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64)&v14,
                (__int128 *)&v12,
                (unsigned __int16 **)pv) >= 0
      || (v12 = PKEY_AppUserModel_ID,
          AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                           (__int64)&v14,
                           (__int128 *)&v12,
                           (unsigned __int16 **)pv),
          AsUInt32With >= 0) )
    {
      v8 = (wchar_t *)pv[0];
      AsUInt32With = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, _DWORD *))(*(_QWORD *)a2 + 40LL))(
                       a2,
                       0LL,
                       pv[0],
                       616222LL,
                       a4);
      if ( AsUInt32With < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          LODWORD(v10) = AsUInt32With;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xBu,
            &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
            v8,
            v10);
        }
        *a4 = 0;
      }
      CoTaskMemFree_0(v8);
    }
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v14);
  return (unsigned int)AsUInt32With;
}
