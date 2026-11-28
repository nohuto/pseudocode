/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJPAPAUIWeakReference@@@Z @ 0x699890D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983579 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ??_GWeakReferenceImpl@Details@WRL@Microsoft@@UAEPAXI@Z @ 0x69A6DBA0 (--_GWeakReferenceImpl@Details@WRL@Microsoft@@UAEPAXI@Z.c)
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z @ 0x69A6DEB0 (-CreateWeakReference@Details@WRL@Microsoft@@YGPAVWeakReferenceImpl@123@PAUIUnknown@@@Z.c)
 */

int __userpurge Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::PlatformExtensions::FileAssociations::IDynamicProgIdManager,Microsoft::WRL::FtmBase>::GetWeakReference@<eax>(
        Microsoft::WRL::Details *a1@<edi>,
        int a2,
        int *a3)
{
  signed __int32 v3; // esi
  int v4; // esi
  int WeakReference; // eax
  Microsoft::WRL::Details::WeakReferenceImpl *v7; // edi
  signed __int32 v8; // eax
  signed __int32 v9; // edx
  signed __int32 v10; // ecx
  struct IUnknown *v11; // [esp+0h] [ebp-14h]
  signed __int32 v12; // [esp+8h] [ebp-Ch]
  unsigned int v13; // [esp+Ch] [ebp-8h]
  volatile signed __int32 *v14; // [esp+10h] [ebp-4h]

  v3 = *(_DWORD *)(a2 + 24);
  *a3 = 0;
  v14 = (volatile signed __int32 *)(a2 + 24);
  if ( v3 >= 0 )
  {
    WeakReference = (int)Microsoft::WRL::Details::CreateWeakReference(a1, v11);
    v7 = (Microsoft::WRL::Details::WeakReferenceImpl *)WeakReference;
    if ( WeakReference )
    {
      *(_DWORD *)(WeakReference + 12) = v3;
      v13 = (WeakReference >> 1) | 0x80000000;
      v8 = _InterlockedCompareExchange(v14, v13, v3);
      v9 = v13;
      v12 = v8;
      if ( v8 == v3 )
      {
LABEL_8:
        *a3 = (int)v7;
      }
      else
      {
        while ( v8 >= 0 )
        {
          v10 = v8;
          *((_DWORD *)v7 + 3) = v8;
          v8 = _InterlockedCompareExchange(v14, v9, v8);
          v9 = v13;
          v12 = v8;
          if ( v8 == v10 )
            goto LABEL_8;
        }
        Microsoft::WRL::Details::WeakReferenceImpl::`scalar deleting destructor'(v7, 1);
        Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(2 * v12 + 8));
        *a3 = 2 * v12;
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
    v4 = 2 * v3;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(v4 + 8));
    *a3 = v4;
    return 0;
  }
}
