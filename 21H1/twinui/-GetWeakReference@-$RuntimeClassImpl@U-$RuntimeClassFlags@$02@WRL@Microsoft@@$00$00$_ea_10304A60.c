/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@23@@Details@WRL@Microsoft@@UAGJPAPAUIWeakReference@@@Z @ 0x10304A60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z @ 0x100F7EBA (-CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1019B650 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB72 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>::GetWeakReference(
        int a1,
        _DWORD *a2)
{
  _DWORD *v2; // esi
  struct Microsoft::WRL::Details::WeakReferenceImpl *WeakReference; // eax
  unsigned int v5; // edx
  signed __int32 v6; // ebx
  signed __int32 v7; // ecx
  signed __int32 v8; // eax
  unsigned int v9; // [esp+Ch] [ebp-Ch]
  volatile signed __int32 *v10; // [esp+10h] [ebp-8h]
  signed __int32 v11; // [esp+14h] [ebp-4h]

  v10 = (volatile signed __int32 *)(a1 + 88);
  v11 = *(_DWORD *)(a1 + 88);
  *a2 = 0;
  if ( v11 >= 0 )
  {
    WeakReference = Microsoft::WRL::Details::CreateWeakReference((void *)(a1 - 4));
    v2 = WeakReference;
    if ( !WeakReference )
      return -2147024882;
    *((_DWORD *)WeakReference + 3) = v11;
    v5 = ((int)WeakReference >> 1) | 0x80000000;
    v9 = v5;
    v6 = _InterlockedCompareExchange(v10, v5, v11);
    if ( v6 != v11 )
    {
      while ( v6 >= 0 )
      {
        v7 = v6;
        v2[3] = v6;
        v8 = _InterlockedCompareExchange(v10, v5, v6);
        v5 = v9;
        v6 = v8;
        if ( v8 == v7 )
          goto LABEL_10;
      }
      *v2 = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
      v2[3] = -1073741823;
      v2[2] = -1073741823;
      operator delete(v2);
      v2 = (_DWORD *)(2 * v6);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::AddRef(2 * v6);
    }
  }
  else
  {
    v2 = (_DWORD *)(2 * v11);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef((volatile signed __int32 *)(2 * v11));
  }
LABEL_10:
  *a2 = v2;
  return 0;
}
