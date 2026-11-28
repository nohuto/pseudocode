/*
 * XREFs of ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x1800F99AC
 * Callers:
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800F9904 (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$2 @ 0x1802BE0BA (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::CProvider_::_1_::dtor$0 @ 0x1802BE116 (_Microsoft--Diagnostics--EventMetadata--CProvider--CProvider_--_1_--dtor$0.c)
 * Callees:
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1800F99CC (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(
        PublisherManifestResource **a1,
        unsigned int a2)
{
  PublisherManifestResource *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return PublisherManifestResource::`scalar deleting destructor'(v2, a2);
  return result;
}
