/*
 * XREFs of ?_IsTabletMode@CKeyboardOcclusionMitigation@@AAE_NXZ @ 0x101420AC
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CKeyboardOcclusionMitigation::_IsTabletMode(CKeyboardOcclusionMitigation *this)
{
  return *((_DWORD *)this + 44) == 1;
}
