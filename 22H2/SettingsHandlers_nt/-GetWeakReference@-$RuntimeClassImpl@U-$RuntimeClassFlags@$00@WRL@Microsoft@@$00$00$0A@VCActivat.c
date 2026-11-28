/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x18020FF60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x1800189D0 (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::GetWeakReference(
        __int64 a1,
        struct IUnknown *a2)
{
  signed __int64 v4; // rsi
  __int64 v5; // r8
  signed __int32 v6; // eax
  __int64 WeakReference; // rax
  IUnknown_vtbl *v8; // r8
  unsigned __int64 v10; // rdx
  bool i; // zf
  signed __int64 v12; // rax
  signed __int64 v13; // rsi
  __int64 v14; // rdx
  signed __int32 v15; // eax

  v4 = *(_QWORD *)(a1 + 40);
  a2->__vftable = 0LL;
  if ( v4 >= 0 )
  {
    WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference((Microsoft::WRL::Details *)(a1 - 208), a2);
    v8 = (IUnknown_vtbl *)WeakReference;
    if ( !WeakReference )
      return 2147942414LL;
    v10 = (WeakReference >> 1) | 0x8000000000000000uLL;
    *(_DWORD *)(WeakReference + 16) = v4;
    v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v10, v4);
    for ( i = v4 == v12; ; i = v12 == v13 )
    {
      v13 = v12;
      if ( i )
      {
        a2->__vftable = v8;
        return 0LL;
      }
      if ( v12 < 0 )
        break;
      LODWORD(v8->Release) = v12;
      v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v10, v12);
    }
    v8->QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))&Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
    LODWORD(v8->Release) = -1073741823;
    HIDWORD(v8->AddRef) = -1073741823;
    operator delete(v8);
    v14 = 2 * v13;
    do
      v15 = *(_DWORD *)(2 * v13 + 0xC);
    while ( v15 != 0x7FFFFFFF && v15 != _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 12), v15 + 1, v15) );
    a2->__vftable = (IUnknown_vtbl *)v14;
  }
  else
  {
    v5 = 2 * v4;
    do
      v6 = *(_DWORD *)(2 * v4 + 0xC);
    while ( v6 != 0x7FFFFFFF && v6 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 12), v6 + 1, v6) );
    a2->__vftable = (IUnknown_vtbl *)v5;
  }
  return 0LL;
}
