/*
 * XREFs of ?_TBStyleForPidl@CSFToolbar@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z @ 0x69CDAFA0
 * Callers:
 *     ?_TBStyleForPidl@CISFBand@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z @ 0x69CD06A0 (-_TBStyleForPidl@CISFBand@@MAEJPBU_ITEMID_CHILD@@PAK11PAH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSFToolbar::_TBStyleForPidl(
        CSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  int v6; // ecx

  v6 = ~(unsigned __int8)(*((_DWORD *)this + 62) >> 2) & 0x20;
  *a5 = 0;
  *a3 = v6;
  *a6 = -1;
  *a4 = 4;
  return 1;
}
