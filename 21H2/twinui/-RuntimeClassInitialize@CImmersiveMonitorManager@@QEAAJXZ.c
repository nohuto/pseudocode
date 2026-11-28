/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x18001F1F0
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18001F144 (--$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     DPA_Create @ 0x18009DC60 (DPA_Create.c)
 */

__int64 __fastcall CImmersiveMonitorManager::RuntimeClassInitialize(CImmersiveMonitorManager *this)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 29) = v2;
  if ( v2 )
    return CObjectWithThreadUseDetection::InitApartmentId((CImmersiveMonitorManager *)((char *)this + 168));
  else
    return 2147942414LL;
}
