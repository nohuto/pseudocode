/*
 * XREFs of ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180468718
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180462720 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180024F74 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800AA240 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180346A0C (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180346AB4 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18034718C (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x180460D68 (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHand.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEAPEAVCFSTransfer@@@Z @ 0x180460ED4 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microso.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1b94e154fa6995bed65bd4f099e30079___ @ 0x180460F94 (Windows--Internal--ComTaskPool--QueueTask__lambda_1b94e154fa6995bed65bd4f099e30079___.c)
 *     ?StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ @ 0x180466808 (-StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180466990 (-Stop@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x180466D90 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x180466ED0 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSTransfer::_DownloadPlaceholderFileInPlace(ITEMIDLIST *this, IUnknown *a2)
{
  int v4; // edi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  HRESULT (__stdcall *v6)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v7; // esi
  HWND v8; // rcx
  void **v9; // rbx
  void **v10; // rbx
  HANDLE EventW; // rax
  signed int v12; // eax
  __int64 v13; // rcx
  int v14; // r14d
  char v15; // r14
  CFSTransfer *v16; // r15
  HWND v17; // rcx
  LPITEMIDLIST v19; // [rsp+40h] [rbp-C0h] BYREF
  void **v20; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  void **v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  void **v25; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v27[40]; // [rsp+80h] [rbp-80h] BYREF

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"CFSTransfer_DownloadPlaceholderFileInPlace");
  v27[0] = &CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::StartActivity((CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace *)v27);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = 0;
  v24 = 0LL;
  QueryInterface = (HRESULT (__stdcall *)(IShellItem *, const IID *const, void **))a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v24) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 96LL))(v24, 0LL);
  v23 = 0LL;
  v6 = (HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **))a2->lpVtbl[1].QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))v6)(
         a2,
         0LL,
         &BHID_FilePlaceholder,
         &GUID_4d947a6d_e807_424c_94b0_a5d005fa4dcc,
         &v23);
  if ( v7 >= 0 )
  {
    v22 = 0LL;
    ppidl = this;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
           (CFilePlaceholderDownloadCallback **)&v22,
           &ppidl);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void **, _QWORD))(*(_QWORD *)v23 + 40LL))(
             v23,
             6LL,
             6LL,
             v22,
             0LL);
      if ( v7 >= 0 )
      {
        v9 = v22;
        v7 = (unsigned int)SHProcessMessagesUntilEventsEx(v8, v22 + 7, 1u, 0xFFFFFFFF, 0x1CFFu, 0)
           ? -2147467259
           : *((_DWORD *)v9 + 16);
        if ( v7 >= 0 && (*((int (__fastcall **)(void **))*v22 + 3))(v22) >= 0 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
        {
          CreateRefCountedObj<CAutoHandle<void *>,>((__int64 *)&v25);
          v10 = v25;
          if ( v25 )
          {
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            v10[1] = EventW;
            v12 = EventW ? 0 : ResultFromKnownLastError();
            if ( v12 >= 0 )
            {
              v19 = ppidl;
              v20 = v10;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
              v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_1b94e154fa6995bed65bd4f099e30079___(v13, &v19);
              if ( v20 )
                (*((void (__fastcall **)(void **))*v20 + 2))(v20);
              if ( v14 < 0 )
              {
                CoTaskMemFree(ppidl);
              }
              else
              {
                v15 = 0;
                v16 = (CFSTransfer *)((char *)&this[5].mkid.cb + 1);
                while ( (int)CFSTransfer::UpdateProgress(v16, 0LL) >= 0
                     && (unsigned int)SHProcessMessagesUntilEventsEx(v17, v10 + 1, 1u, 0x96u, 0x1CFFu, 0) == 258 )
                {
                  if ( !v15 )
                  {
                    CFSTransfer::UpdateTransferState(v16);
                    v15 = 1;
                  }
                }
                if ( v15 )
                  CFSTransfer::UpdateTransferState(v16);
              }
            }
          }
          if ( v10 )
            (*((void (__fastcall **)(void **))*v10 + 2))(v10);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  }
  if ( v7 != -2147023901 )
    v4 = v7;
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v27,
    v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  v27[0] = &CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v27);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
  return (unsigned int)v7;
}
