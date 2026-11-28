/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@V?$AsyncBaseWithProgressFTM@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@UINilDelegate@Internal@3@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@6@UIAsyncOperationLocal@56@U?$CloakedIid@UIAsyncDeferral@Internal@Windows@@@23@U?$CloakedIid@UIComPoolTask@Internal@Windows@@@23@U?$CloakedIid@UIAsyncFireCompletion@Internal@Windows@@@23@@Details@WRL@Microsoft@@UAGJPAPAUIWeakReference@@@Z @ 0x1032C200
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z @ 0x100F7EBA (-CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1019B650 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB72 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::AsyncBaseWithProgressFTM<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::INilDelegate,1,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Internal::IAsyncOperationLocal,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncDeferral>,Microsoft::WRL::CloakedIid<Windows::Internal::IComPoolTask>,Microsoft::WRL::CloakedIid<Windows::Internal::IAsyncFireCompletion>>::GetWeakReference(
        int a1,
        _DWORD *a2)
{
  signed __int32 v2; // ebx
  _DWORD *v3; // esi
  struct Microsoft::WRL::Details::WeakReferenceImpl *WeakReference; // eax
  unsigned int v6; // edx
  signed __int32 v7; // ebx
  signed __int32 v8; // ecx
  signed __int32 v9; // eax
  unsigned int v10; // [esp+10h] [ebp-18h]
  volatile signed __int32 *v11; // [esp+14h] [ebp-14h]
  signed __int32 v12; // [esp+18h] [ebp-10h]

  v11 = (volatile signed __int32 *)(a1 + 28);
  v2 = *(_DWORD *)(a1 + 28);
  *a2 = 0;
  v12 = v2;
  if ( v2 >= 0 )
  {
    WeakReference = Microsoft::WRL::Details::CreateWeakReference((void *)(a1 - 92));
    v3 = WeakReference;
    if ( !WeakReference )
      return -2147024882;
    *((_DWORD *)WeakReference + 3) = v2;
    v6 = ((int)WeakReference >> 1) | 0x80000000;
    v10 = v6;
    v7 = _InterlockedCompareExchange(v11, v6, v2);
    if ( v7 != v12 )
    {
      while ( v7 >= 0 )
      {
        v8 = v7;
        v3[3] = v7;
        v9 = _InterlockedCompareExchange(v11, v6, v7);
        v6 = v10;
        v7 = v9;
        if ( v9 == v8 )
          goto LABEL_10;
      }
      *v3 = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
      v3[3] = -1073741823;
      v3[2] = -1073741823;
      operator delete(v3);
      v3 = (_DWORD *)(2 * v7);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::AddRef(2 * v7);
    }
  }
  else
  {
    v3 = (_DWORD *)(2 * v2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef((volatile signed __int32 *)(2 * v2));
  }
LABEL_10:
  *a2 = v3;
  return 0;
}
