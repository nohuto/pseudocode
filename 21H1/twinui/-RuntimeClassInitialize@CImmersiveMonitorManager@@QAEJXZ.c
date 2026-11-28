/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveMonitorManager@@QAEJXZ @ 0x10104A1C
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10104978 (--$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 * Callees:
 *     _DPA_Create@4 @ 0x10123DF0 (_DPA_Create@4.c)
 */

int __thiscall CImmersiveMonitorManager::RuntimeClassInitialize(CImmersiveMonitorManager *this)
{
  HDPA v2; // eax

  v2 = DPA_Create(4);
  *((_DWORD *)this + 32) = v2;
  if ( v2 )
    return CObjectWithThreadUseDetection::InitApartmentId((CImmersiveMonitorManager *)((char *)this + 88));
  else
    return -2147024882;
}
