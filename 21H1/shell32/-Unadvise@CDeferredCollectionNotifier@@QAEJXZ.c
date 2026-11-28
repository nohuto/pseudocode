/*
 * XREFs of ?Unadvise@CDeferredCollectionNotifier@@QAEJXZ @ 0x69AA9333
 * Callers:
 *     ??_GCDeferredCollectionNotifier@@UAEPAXI@Z @ 0x69AA75D0 (--_GCDeferredCollectionNotifier@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Unadvise@CDeferredCollectionSink@@QAEJPAUIItemCollection@@@Z @ 0x69AA9385 (-Unadvise@CDeferredCollectionSink@@QAEJPAUIItemCollection@@@Z.c)
 */

int __thiscall CDeferredCollectionNotifier::Unadvise(CDeferredCollectionNotifier *this)
{
  CDeferredCollectionSink *v2; // esi
  int v3; // ebx
  int v5[4]; // [esp+14h] [ebp-10h] BYREF

  v3 = 0;
  v5[0] = *((_DWORD *)this + 8);
  v2 = (CDeferredCollectionSink *)v5[0];
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v5);
  v5[3] = 0;
  if ( v2 )
  {
    v3 = CDeferredCollectionSink::Unadvise(v2, *((struct IItemCollection **)this + 7));
    *((_DWORD *)this + 8) = 0;
    Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease((int *)this + 7);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v5);
  return v3;
}
