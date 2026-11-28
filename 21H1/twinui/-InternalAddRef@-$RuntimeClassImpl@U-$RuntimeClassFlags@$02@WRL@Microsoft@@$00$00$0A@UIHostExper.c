/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x100AB3C1
 * Callers:
 *     ?AddRef@CFileExtensionVector@@UAGKXZ @ 0x100AB3B0 (-AddRef@CFileExtensionVector@@UAGKXZ.c)
 *     ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QAEAAV012@PAVCInputDialExperienceManager@@@Z @ 0x1010BA9C (--4-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QAEAAV012@PAVCInputDialExperienceManag.c)
 *     _lambda_fb339bfe6bca9fcaaea7029bf579f94b_::operator() @ 0x10248910 (_lambda_fb339bfe6bca9fcaaea7029bf579f94b_--operator().c)
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YGJPAPAVCFileExtensionVector@@$$QAW4EXTENSIONFORMATOPTIONS@@$$QAH22@Z @ 0x103AF475 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCReadOnlyRandomAccessStream@@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F8A08 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AAPAUIRandomAccessStream@Streams@Storage@W.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 10;
  for ( i = *((_DWORD *)this + 10); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * i + 12));
}
