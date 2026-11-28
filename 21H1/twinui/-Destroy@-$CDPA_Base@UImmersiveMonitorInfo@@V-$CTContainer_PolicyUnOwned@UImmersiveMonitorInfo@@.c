/*
 * XREFs of ?Destroy@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QAEHXZ @ 0x102D7438
 * Callers:
 *     ??1?$CDPA@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QAE@XZ @ 0x102D6D1A (--1-$CDPA@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QAE@XZ.c)
 *     ??1CImmersiveMonitorManager@@EAE@XZ @ 0x102D6E8C (--1CImmersiveMonitorManager@@EAE@XZ.c)
 *     ??1CFilterCondition@@AAE@XZ @ 0x10322B5D (--1CFilterCondition@@AAE@XZ.c)
 * Callees:
 *     _DPA_Destroy@4 @ 0x103D79A0 (_DPA_Destroy@4.c)
 *     _DPA_DestroyCallback@12 @ 0x103D79F0 (_DPA_DestroyCallback@12.c)
 */

BOOL __thiscall CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, CPickerController::OnDefaultCommand, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
