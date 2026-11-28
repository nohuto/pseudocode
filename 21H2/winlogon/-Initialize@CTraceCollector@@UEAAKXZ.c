/*
 * XREFs of ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140005CB0
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400059A0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140006900 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ @ 0x140021EF0 (-Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall CTraceCollector::Initialize(CTraceCollector *this)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = CDataStoreObject::Initialize(this);
  if ( !v2 )
  {
    v3 = Microsoft::Diagnostics::UtcWrapperBase::Initialize((CTraceCollector *)((char *)this + 104));
    if ( v3 < 0 )
    {
      v2 = (unsigned __int16)v3;
      if ( (v3 & 0x1FFF0000) != 0x70000 )
        return (unsigned int)v3;
    }
  }
  return v2;
}
