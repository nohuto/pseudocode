/*
 * XREFs of ?TabletModeChanged@CKeyboardOcclusionMitigation@@UAGJW4_TABLETMODESTATE@@@Z @ 0x10141E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CKeyboardOcclusionMitigation::TabletModeChanged(int a1, int a2)
{
  *(_DWORD *)(a1 + 140) = a2;
  return 0;
}
