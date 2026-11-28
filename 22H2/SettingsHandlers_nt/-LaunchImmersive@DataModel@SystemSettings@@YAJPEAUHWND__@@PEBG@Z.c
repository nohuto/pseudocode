/*
 * XREFs of ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18015FC10
 * Callers:
 *     ?Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18015FE80 (-Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18015FFC8 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x18016007C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@.c)
 *     ?SetSite@CExecuteItem@@QEAAXPEAUIUnknown@@@Z @ 0x1801C163C (-SetSite@CExecuteItem@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1801C1850 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::LaunchImmersive(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  HRESULT v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  IShellItem *v14; // rcx
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  SystemSettings::DataModel *v21; // [rsp+48h] [rbp-B8h]
  int v22; // [rsp+68h] [rbp-98h]
  void *ppv; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v24; // [rsp+F0h] [rbp-10h]
  LPVOID pv[2]; // [rsp+100h] [rbp+0h]
  char v26; // [rsp+110h] [rbp+10h]
  SystemSettings::DataModel *v27; // [rsp+150h] [rbp+50h] BYREF

  v27 = this;
  v5 = -2147024809;
  if ( a2 )
  {
    psi = 0LL;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&psi);
    v5 = SHCreateItemFromParsingName(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v6);
    if ( v5 >= 0 )
    {
      v17 = 0LL;
      v16 = 1;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v17, &v16);
      if ( v5 >= 0 )
      {
        v18 = 0LL;
        v16 = 2;
        v5 = ((__int64 (__fastcall *)(__int64 *, int *, __int64, SystemSettings::DataModel **))Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>)(
               &v18,
               &v16,
               v7,
               &v27);
        if ( v5 >= 0 )
        {
          (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, v18);
          SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
          memset_0(v20, 0, 0x68uLL);
          v20[0] = 104;
          v22 = 1;
          v20[1] = 0x4000000;
          *(_OWORD *)pv = 0LL;
          v24 = 0LL;
          v26 = 0;
          CExecuteItem::SetSite(
            (CExecuteItem *)v20,
            (struct IUnknown *)((v17 + 40) & ((unsigned __int128)-(__int128)v17 >> 64)));
          v21 = this;
          v5 = CExecuteItem::Execute((CExecuteItem *)v20);
          v8 = v24;
          *(_QWORD *)&v24 = 0LL;
          if ( v8 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          CoTaskMemFree(pv[0]);
          CoTaskMemFree(pv[1]);
          v9 = ppv;
          ppv = 0LL;
          if ( v9 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          v10 = v24;
          *(_QWORD *)&v24 = 0LL;
          if ( v10 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          v11 = *((_QWORD *)&v24 + 1);
          *((_QWORD *)&v24 + 1) = 0LL;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v12 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      v13 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v14 = psi;
    if ( psi )
    {
      psi = 0LL;
      ((void (__fastcall *)(IShellItem *))v14->lpVtbl->Release)(v14);
    }
  }
  return (unsigned int)v5;
}
