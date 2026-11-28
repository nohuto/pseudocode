/*
 * XREFs of ?CreateViewObject@CAppInstanceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x103039C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?4VCAppInstanceView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QAEAAV012@$$QAV?$ComPtr@VCAppInstanceView@@@12@@Z @ 0x10301E31 (--$-4VCAppInstanceView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QAEAAV012@$$QAV-$ComPtr@VCAppInst.c)
 *     ??$Make@VCAppInstanceView@@AAPAUHWND__@@PAVCAppInstanceFolder@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppInstanceView@@@12@AAPAUHWND__@@$$QAPAVCAppInstanceFolder@@@Z @ 0x103021BF (--$Make@VCAppInstanceView@@AAPAUHWND__@@PAVCAppInstanceFolder@@@Details@WRL@Microsoft@@YG-AV-$Co.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10304D40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInsp_ea_10304D40.c)
 */

HRESULT __stdcall CAppInstanceFolder::CreateViewObject(LPCITEMIDLIST *this, HWND a2, const struct _GUID *a3, void **a4)
{
  HRESULT v4; // esi
  void *v5; // edi
  CAppInstanceView **v6; // eax
  CAppInstanceView *v7; // eax
  _DWORD **v8; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  const struct _GUID *v11; // [esp+4h] [ebp-2Ch]
  LPCITEMIDLIST *v12; // [esp+10h] [ebp-20h] BYREF
  CAppInstanceView *v13; // [esp+14h] [ebp-1Ch] BYREF
  void *ppv; // [esp+18h] [ebp-18h] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-14h] BYREF
  int v16[3]; // [esp+20h] [ebp-10h] BYREF
  int v17; // [esp+2Ch] [ebp-4h]

  *a4 = 0;
  if ( !IsEqualGUID(v10, v11) )
    return -2147467262;
  ppv = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = SHCreateItemFromIDList(this[5], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v16[0] = 0;
    ppvOut = 0;
    LOBYTE(v17) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    if ( IUnknown_QueryService(
           (IUnknown *)*(this - 2),
           (const GUID *const)&SID_AppInstanceViewCache,
           &_GUID_61a26427_a66a_4772_8cb9_1aabdb6c618e,
           &ppvOut) >= 0 )
    {
      v5 = ppvOut;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
      if ( (*(int (__thiscall **)(_DWORD, void *, void *, int *))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             ppv,
             v16) >= 0 )
      {
        if ( a2 )
        {
          v13 = 0;
          LOBYTE(v17) = 3;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
          if ( (**(int (__thiscall ***)(_DWORD, int, GUID *, CAppInstanceView **))v16[0])(
                 **(_DWORD **)v16[0],
                 v16[0],
                 &_GUID_a5aac9b0_24b4_4376_826e_fe8551c70025,
                 &v13) >= 0 )
            (*(void (__thiscall **)(_DWORD, CAppInstanceView *, HWND))(*(_DWORD *)v13 + 120))(
              *(_DWORD *)(*(_DWORD *)v13 + 120),
              v13,
              a2);
          LOBYTE(v17) = 2;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
        }
        goto LABEL_15;
      }
    }
    v12 = this - 4;
    v6 = Microsoft::WRL::Details::Make<CAppInstanceView,HWND__ * &,CAppInstanceFolder *>(
           &v13,
           &a2,
           (struct IShellFolder2 **)&v12);
    LOBYTE(v17) = 4;
    Microsoft::WRL::ComPtr<IShellView>::operator=<CAppInstanceView>(v16, v6);
    LOBYTE(v17) = 2;
    v7 = v13;
    if ( v13 )
    {
      v13 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>::Release(v7);
    }
    v8 = (_DWORD **)v16[0];
    if ( v16[0] )
    {
      if ( !ppvOut )
      {
LABEL_16:
        v4 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v8)(**v8, v8, a3, a4);
        goto LABEL_17;
      }
      v4 = (*(int (__thiscall **)(_DWORD, void *, void *, int))(*(_DWORD *)ppvOut + 16))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 16),
             ppvOut,
             ppv,
             v16[0]);
      if ( v4 >= 0 )
      {
LABEL_15:
        v8 = (_DWORD **)v16[0];
        goto LABEL_16;
      }
    }
    else
    {
      v4 = -2147024882;
    }
LABEL_17:
    LOBYTE(v17) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
    LOBYTE(v17) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
  }
  v17 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
