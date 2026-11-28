/*
 * XREFs of ?Initialize@CTraceCollector@@UEAAKXZ @ 0x1400228E0
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023D74 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ @ 0x140022824 (-Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140022980 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 */

__int64 __fastcall CTraceCollector::Initialize(RPC_BINDING_HANDLE *this)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = CDataStoreObject::Initialize((CDataStoreObject *)this);
  if ( !v2 )
  {
    v3 = Microsoft::Diagnostics::UtcWrapperBase::Initialize(this + 13);
    if ( v3 < 0 )
    {
      v2 = (unsigned __int16)v3;
      if ( (v3 & 0x1FFF0000) != 0x70000 )
        return (unsigned int)v3;
    }
  }
  return v2;
}
