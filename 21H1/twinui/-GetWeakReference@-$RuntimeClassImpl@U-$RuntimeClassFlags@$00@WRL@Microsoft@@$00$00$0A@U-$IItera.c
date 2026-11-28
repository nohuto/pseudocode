/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UAGJPAPAUIWeakReference@@@Z @ 0x100F7C50
 * Callers:
 *     ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AAEXXZ @ 0x100F7BAC (-_InitializeRegistryMonitor@CPlayToReceiverManager@@AAEXXZ.c)
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z @ 0x100F7EBA (-CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1019B650 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB72 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::GetWeakReference(
        int a1,
        _DWORD *a2)
{
  signed __int32 v2; // ebx
  _DWORD *v3; // esi
  int WeakReference; // eax
  unsigned int v6; // edx
  signed __int32 v7; // ebx
  signed __int32 v8; // ecx
  signed __int32 v9; // eax
  Microsoft::WRL::Details *v10; // [esp+0h] [ebp-28h]
  struct IUnknown *v11; // [esp+4h] [ebp-24h]
  unsigned int v12; // [esp+10h] [ebp-18h]
  volatile signed __int32 *v13; // [esp+14h] [ebp-14h]
  signed __int32 v14; // [esp+18h] [ebp-10h]

  v13 = (volatile signed __int32 *)(a1 + 8);
  v2 = *(_DWORD *)(a1 + 8);
  *a2 = 0;
  v14 = v2;
  if ( v2 >= 0 )
  {
    WeakReference = (int)Microsoft::WRL::Details::CreateWeakReference(v10, v11);
    v3 = (_DWORD *)WeakReference;
    if ( !WeakReference )
      return -2147024882;
    *(_DWORD *)(WeakReference + 12) = v2;
    v6 = (WeakReference >> 1) | 0x80000000;
    v12 = v6;
    v7 = _InterlockedCompareExchange(v13, v6, v2);
    if ( v7 != v14 )
    {
      while ( v7 >= 0 )
      {
        v8 = v7;
        v3[3] = v7;
        v9 = _InterlockedCompareExchange(v13, v6, v7);
        v6 = v12;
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
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef(2 * v2);
  }
LABEL_10:
  *a2 = v3;
  return 0;
}
