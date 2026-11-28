/*
 * XREFs of ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AAEJPAUIShellItem@@@Z @ 0x69C17649
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?Instance@CloudFileProvider@@KGPAV1@XZ @ 0x6990259E (-Instance@CloudFileProvider@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6a377f5a9a934059ce48994d7ec09318___ @ 0x6999C9E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_6a377f5a9a934059ce48994d7ec09318___.c)
 *     _lambda_6a377f5a9a934059ce48994d7ec09318_::__lambda_6a377f5a9a934059ce48994d7ec09318_ @ 0x6999CA3C (_lambda_6a377f5a9a934059ce48994d7ec09318_--__lambda_6a377f5a9a934059ce48994d7ec09318_.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69B32B18 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69B330CE (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69B34B7E (-reset@-$shared_object@V-$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PAX@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PAX@@@@@WRL@Microsoft@@XZ @ 0x69C118AB (--$CreateRefCountedObj@V-$CAutoHandle@PAX@@$$V@@YG-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHandl.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PAVCFSTransfer@@@Details@WRL@Microsoft@@YGJPAPAVCFilePlaceholderDownloadCallback@@$$QAPAVCFSTransfer@@@Z @ 0x69C118E1 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PAVCFSTransfer@@@Details@WRL@Microsof.c)
 *     ?StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QAEXXZ @ 0x69C15D77 (-StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C15E8F (-Stop@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z @ 0x69C161C0 (-UpdateProgress@CFSTransfer@@UAGJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UAGJK@Z @ 0x69C16290 (-UpdateTransferState@CFSTransfer@@UAGJK@Z.c)
 *     ?WaitForCompletion@CFilePlaceholderDownloadCallback@@QAEJXZ @ 0x69C162BC (-WaitForCompletion@CFilePlaceholderDownloadCallback@@QAEJXZ.c)
 */

unsigned int *__thiscall CFSTransfer::_DownloadPlaceholderFileInPlace(ITEMIDLIST *this, IUnknown *punk)
{
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // esi
  HRESULT (__stdcall *v3)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // esi
  unsigned int *v4; // ebx
  void *v5; // esi
  _DWORD *v6; // edi
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v9; // sf
  int v10; // ecx
  int v11; // edi
  CFSTransfer *abID; // edi
  bool v13; // zf
  struct CloudFileProvider *v14; // eax
  unsigned int v16; // [esp+0h] [ebp-114h]
  unsigned int v17; // [esp+4h] [ebp-110h]
  unsigned int *v18; // [esp+10h] [ebp-104h]
  HANDLE *v19; // [esp+14h] [ebp-100h]
  LPITEMIDLIST v20; // [esp+18h] [ebp-FCh] BYREF
  void *v21; // [esp+1Ch] [ebp-F8h] BYREF
  ITEMIDLIST *v22; // [esp+20h] [ebp-F4h]
  char v23; // [esp+27h] [ebp-EDh]
  LPITEMIDLIST ppidl; // [esp+28h] [ebp-ECh] BYREF
  void **v25; // [esp+2Ch] [ebp-E8h] BYREF
  _BYTE v26[12]; // [esp+30h] [ebp-E4h] BYREF
  int v27; // [esp+3Ch] [ebp-D8h]
  int v28; // [esp+48h] [ebp-CCh]
  GUID v29; // [esp+50h] [ebp-C4h] BYREF
  _BYTE v30[104]; // [esp+70h] [ebp-A4h] BYREF
  volatile signed __int32 *v31; // [esp+D8h] [ebp-3Ch] BYREF
  char *v32; // [esp+E4h] [ebp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+ECh] [ebp-28h] BYREF
  void *v34; // [esp+F4h] [ebp-20h] BYREF
  void *v35; // [esp+F8h] [ebp-1Ch] BYREF
  void *v36; // [esp+FCh] [ebp-18h] BYREF
  CFilePlaceholderDownloadCallback *v37[4]; // [esp+100h] [ebp-14h] BYREF
  int v38; // [esp+110h] [ebp-4h]

  v22 = this;
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v25,
    (int)"CFSTransfer_DownloadPlaceholderFileInPlace",
    (int)this);
  v25 = &CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::StartActivity((CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace *)&v25);
  v38 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v35 = 0;
  LOBYTE(v38) = 1;
  QueryInterface = (HRESULT (__stdcall *)(IShellItem *, const IID *const, void **))punk->QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), IUnknown *, GUID *, void **))QueryInterface)(
         QueryInterface,
         punk,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v35) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v35 + 48))(*(_DWORD *)(*(_DWORD *)v35 + 48), v35, 0);
  v36 = 0;
  LOBYTE(v38) = 2;
  v3 = (HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **))punk->__vftable[1].QueryInterface;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
  v4 = (unsigned int *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))v3)(
                         v3,
                         punk,
                         0,
                         &BHID_FilePlaceholder,
                         &_GUID_4d947a6d_e807_424c_94b0_a5d005fa4dcc,
                         &v36);
  if ( (int)v4 >= 0 )
  {
    v37[0] = 0;
    LOBYTE(v38) = 3;
    ppidl = v22;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v37);
    v4 = (unsigned int *)Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
                           v37,
                           (struct ITransferAdviseSink **)&ppidl);
    if ( (int)v4 < 0
      || (v4 = (unsigned int *)(*(int (__thiscall **)(_DWORD, void *, int, int, CFilePlaceholderDownloadCallback *, _DWORD))(*(_DWORD *)v36 + 20))(
                                 *(_DWORD *)(*(_DWORD *)v36 + 20),
                                 v36,
                                 6,
                                 6,
                                 v37[0],
                                 0),
          (int)v4 < 0)
      || (v4 = (unsigned int *)CFilePlaceholderDownloadCallback::WaitForCompletion(v37[0]), v18 = v4, (int)v4 < 0)
      || (*(int (__thiscall **)(_DWORD, CFilePlaceholderDownloadCallback *))(*(_DWORD *)v37[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v37[0] + 12),
           v37[0]) < 0
      || SHGetIDListFromObject(punk, &ppidl) < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v37);
      goto LABEL_30;
    }
    CreateRefCountedObj<CAutoHandle<void *>,>((int *)&v34);
    LOBYTE(v38) = 4;
    v5 = v34;
    if ( v34 )
    {
      v6 = (char *)v34 + 4;
      v19 = (HANDLE *)((char *)v34 + 4);
      EventW = CreateEventW(0, 1, 0, 0);
      *v6 = EventW;
      if ( EventW )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v9 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v9 = LastError < 0;
        }
        if ( !v9 )
          goto LABEL_27;
      }
      if ( LastError >= 0 )
      {
        v20 = ppidl;
        v21 = v5;
        Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v21);
        v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_6a377f5a9a934059ce48994d7ec09318___(v10, &v20);
        lambda_6a377f5a9a934059ce48994d7ec09318_::__lambda_6a377f5a9a934059ce48994d7ec09318_(&v20);
        if ( v11 < 0 )
        {
          CoTaskMemFree(ppidl);
        }
        else
        {
          abID = (CFSTransfer *)v22[2].mkid.abID;
          v23 = 0;
          if ( CFSTransfer::UpdateProgress((CFSTransfer *)v22[2].mkid.abID, 0LL, 0LL, 0, 0, 0, 0) >= 0 )
          {
            LOBYTE(v4) = v23;
            do
            {
              if ( SHProcessMessagesUntilEventsEx(
                     v19,
                     v4,
                     (unsigned int)v19,
                     (HWND)1,
                     (void **)0x96,
                     0x1CFFu,
                     0,
                     v16,
                     v17) != 258 )
                break;
              if ( !(_BYTE)v4 )
              {
                CFSTransfer::UpdateTransferState(abID, 5u);
                LOBYTE(v4) = 1;
              }
            }
            while ( CFSTransfer::UpdateProgress(abID, 0LL, 0LL, 0, 0, 0, 0) >= 0 );
            v5 = v34;
            v13 = (_BYTE)v4 == 0;
            v4 = v18;
            if ( !v13 )
              CFSTransfer::UpdateTransferState(abID, 1u);
          }
        }
      }
    }
LABEL_27:
    LOBYTE(v38) = 3;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    goto LABEL_29;
  }
LABEL_30:
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v25,
    (unsigned int *)((char *)v4 + 2147023901) != 0 ? (unsigned int)v4 : 0);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
  v25 = &CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v25);
  wil::details::shared_object<wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CloudFileProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
  wil::details::shared_buffer::reset(&v31);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v30);
  if ( v28 == 1 )
  {
    v28 = 2;
    v14 = CloudFileProvider::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v14 + 1), &v29);
  }
  v28 = 3;
  if ( v27 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  return v4;
}
