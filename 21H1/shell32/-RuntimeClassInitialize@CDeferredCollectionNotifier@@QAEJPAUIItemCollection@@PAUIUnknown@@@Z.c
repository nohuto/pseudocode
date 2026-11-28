/*
 * XREFs of ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QAEJPAUIItemCollection@@PAUIUnknown@@@Z @ 0x69AA91EB
 * Callers:
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AAPAUIItemCollection@@PAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCDeferredCollectionNotifier@@AAPAUIItemCollection@@$$QAPAUIUnknown@@@Z @ 0x69AA6E22 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AAPAUIItemCollection@@PAUIUnknown@@@Detail.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAEAAV012@PAUIItemCollection@@@Z @ 0x6995C3A6 (--4-$ComPtr@UIItemCollection@@@WRL@Microsoft@@QAEAAV012@PAUIItemCollection@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionSink@@V1@AAPAUIItemCollection@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCDeferredCollectionSink@@AAPAUIItemCollection@@AAPAUIUnknown@@@Z @ 0x69AA6ED0 (--$MakeAndInitialize@VCDeferredCollectionSink@@V1@AAPAUIItemCollection@@AAPAUIUnknown@@@Details@.c)
 */

int __thiscall CDeferredCollectionNotifier::RuntimeClassInitialize(
        CDeferredCollectionNotifier *this,
        struct IItemCollection *a2,
        struct IUnknown *a3)
{
  int v4; // edi
  struct IItemCollection *v6; // [esp+10h] [ebp-1Ch] BYREF
  struct IUnknown *v7; // [esp+14h] [ebp-18h] BYREF
  CDeferredCollectionSink *v8[5]; // [esp+18h] [ebp-14h] BYREF

  v8[0] = 0;
  v6 = a2;
  v7 = a3;
  v8[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionSink,CDeferredCollectionSink,IItemCollection * &,IUnknown * &>(
         v8,
         &v6,
         &v7);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IItemCollection>::operator=((int *)this + 7, (int)a2);
    *((CDeferredCollectionSink **)this + 8) = v8[0];
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
  return v4;
}
