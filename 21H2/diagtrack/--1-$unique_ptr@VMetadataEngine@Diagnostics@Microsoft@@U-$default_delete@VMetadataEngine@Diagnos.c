/*
 * XREFs of ??1?$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017360C
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180177820 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017818C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180174588 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::MetadataEngine>::~unique_ptr<Microsoft::Diagnostics::MetadataEngine>(
        Microsoft::Diagnostics::MetadataEngine **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::MetadataEngine *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v2, a2);
  return result;
}
