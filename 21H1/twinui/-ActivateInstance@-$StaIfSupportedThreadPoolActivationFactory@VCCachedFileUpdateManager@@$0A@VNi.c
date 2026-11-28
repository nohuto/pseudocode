/*
 * XREFs of ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UAGJPAPAUIInspectable@@@Z @ 0x1032AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IAEJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1032D1EC (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IAEJPAUIUn.c)
 */

int __thiscall StaIfSupportedThreadPoolActivationFactory<CCachedFileUpdateManager,0,Microsoft::WRL::Details::Nil>::ActivateInstance(
        void *this,
        int a2,
        void **a3)
{
  return StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject((int)this, (int)this, a3);
}
