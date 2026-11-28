/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@UAGJPAPAUIWeakReference@@@Z @ 0x69BC9B90
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69A282C0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x69A2A26C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 *     ??_GWeakReferenceImpl@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x69A6DBA0 (--_GWeakReferenceImpl@Details@WRL@Microsoft@@UAEPAXI@Z.c)
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z @ 0x69A6DEB0 (-CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Interop::IBindableVector,Windows::UI::Xaml::Interop::IBindableObservableVector,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::GetWeakReference(
        int a1,
        volatile signed __int32 **a2)
{
  signed __int32 v2; // esi
  volatile signed __int32 *v3; // esi
  struct Microsoft::WRL::Details::WeakReferenceImpl *WeakReference; // eax
  Microsoft::WRL::Details::WeakReferenceImpl *v6; // edi
  signed __int32 v7; // eax
  signed __int32 v8; // edx
  signed __int32 v9; // ecx
  signed __int32 v10; // [esp+8h] [ebp-Ch]
  unsigned int v11; // [esp+Ch] [ebp-8h]
  volatile signed __int32 *v12; // [esp+10h] [ebp-4h]

  v2 = *(_DWORD *)(a1 + 76);
  *a2 = 0;
  v12 = (volatile signed __int32 *)(a1 + 76);
  if ( v2 >= 0 )
  {
    WeakReference = Microsoft::WRL::Details::CreateWeakReference((void *)(a1 - 4));
    v6 = WeakReference;
    if ( WeakReference )
    {
      *((_DWORD *)WeakReference + 3) = v2;
      v11 = ((int)WeakReference >> 1) | 0x80000000;
      v7 = _InterlockedCompareExchange(v12, v11, v2);
      v8 = v11;
      v10 = v7;
      if ( v7 == v2 )
      {
LABEL_8:
        *a2 = (volatile signed __int32 *)v6;
      }
      else
      {
        while ( v7 >= 0 )
        {
          v9 = v7;
          *((_DWORD *)v6 + 3) = v7;
          v7 = _InterlockedCompareExchange(v12, v8, v7);
          v8 = v11;
          v10 = v7;
          if ( v7 == v9 )
            goto LABEL_8;
        }
        Microsoft::WRL::Details::WeakReferenceImpl::`scalar deleting destructor'(v6, 1);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::AddRef(2 * v10);
        *a2 = (volatile signed __int32 *)(2 * v10);
      }
      return 0;
    }
    else
    {
      return -2147024882;
    }
  }
  else
  {
    v3 = (volatile signed __int32 *)(2 * v2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef(v3);
    *a2 = v3;
    return 0;
  }
}
