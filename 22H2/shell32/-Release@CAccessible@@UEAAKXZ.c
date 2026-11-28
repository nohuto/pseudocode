/*
 * XREFs of ?Release@CAccessible@@UEAAKXZ @ 0x1805663C0
 * Callers:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B90C0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CAccessible@@W7EAAKXZ @ 0x18015E260 (-Release@CAccessible@@W7EAAKXZ.c)
 *     ?Release@CAccessible@@WBA@EAAKXZ @ 0x18015E270 (-Release@CAccessible@@WBA@EAAKXZ.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x180566574 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180569460 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180576520 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??_GCAccessible@@UEAAPEAXI@Z @ 0x180565D30 (--_GCAccessible@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CAccessible::Release(CAccessible *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    CAccessible::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
