/*
 * XREFs of ?GetValue@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180119530
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180114704 (--1-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgRe.c)
 *     ?Destroy@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180115D54 (-Destroy@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180116040 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ?StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x180118EFC (-StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramewo.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801720F0 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CLockScreenPreview::GetValue(
        SystemSettings::Personalization::CLockScreenPreview *this,
        struct IInspectable **a2)
{
  int ItemPath; // edi
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, GUID *, char *); // rdi
  __int64 v7; // rcx
  LPVOID v8; // rcx
  struct IShellItem *v9; // rcx
  struct IShellItem *v10; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v15[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+80h] [rbp-80h]
  int *v17; // [rsp+88h] [rbp-78h]
  int *v18; // [rsp+90h] [rbp-70h]
  int v19; // [rsp+98h] [rbp-68h] BYREF
  char v20; // [rsp+9Ch] [rbp-64h]
  int v21; // [rsp+C0h] [rbp-40h] BYREF
  const char *v22; // [rsp+C8h] [rbp-38h]
  __int64 v23; // [rsp+D0h] [rbp-30h]
  char v24; // [rsp+D8h] [rbp-28h]
  __int64 v25; // [rsp+E0h] [rbp-20h]
  _BYTE v26[144]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v27; // [rsp+178h] [rbp+78h]
  __int128 v28; // [rsp+180h] [rbp+80h]
  __int64 v29; // [rsp+190h] [rbp+90h]

  *a2 = 0LL;
  v15[1] = 0LL;
  v15[2] = v15;
  v15[3] = 0LL;
  v16 = 0;
  v17 = &v21;
  v18 = &v19;
  v19 = 0;
  v20 = 0;
  v24 = 0;
  v21 = 0;
  v22 = "LockScreenSettingsPreviewActivity";
  v23 = 0LL;
  v25 = 1LL;
  v27 = 0LL;
  memset_0(v26, 0, sizeof(v26));
  v28 = 0LL;
  v29 = 0LL;
  v15[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::StartActivity((CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity *)v15);
  ItemPath = 0;
  if ( !*((_QWORD *)this + 34) )
  {
    ppv = 0LL;
    ItemPath = CoCreateInstance(&CLSID_LockScreenStore, 0LL, 1u, &GUID_3ee9d3ad_b607_40ae_b426_7631d9821269, &ppv);
    if ( ItemPath >= 0 )
    {
      v5 = ppv;
      v6 = **(__int64 (__fastcall ***)(LPVOID, GUID *, char *))ppv;
      v7 = *((_QWORD *)this + 34);
      if ( v7 )
      {
        *((_QWORD *)this + 34) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ItemPath = v6(v5, &GUID_378f250c_5918_47df_9e57_9b0601b9bd32, (char *)this + 272);
    }
    v8 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v13 = 0LL;
  if ( ItemPath >= 0 )
  {
    ItemPath = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **, _QWORD, _QWORD))(**((_QWORD **)this + 34)
                                                                                               + 32LL))(
                 *((_QWORD *)this + 34),
                 0LL,
                 &v13,
                 0LL,
                 0LL);
    if ( ItemPath >= 0 )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      ItemPath = GetItemPath(v9, v13, (unsigned __int16 **)pv);
      if ( ItemPath >= 0 )
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
  }
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v15,
    ItemPath);
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  v15[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::LockScreenSettingsPreviewActivity::`vftable';
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(v15);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)v15);
  return (unsigned int)ItemPath;
}
