/*
 * XREFs of ?s_DSA_FindAppletElement@CControlPanelTypeAhead@@CGHPBUAPPLETELEMENT@@0J@Z @ 0x69C5AB66
 * Callers:
 *     ?Search@?$CDSA_Base@UAPPLETELEMENT@@@@QBEHPBUAPPLETELEMENT@@HP6GH00J@ZJI@Z @ 0x69C5A89E (-Search@-$CDSA_Base@UAPPLETELEMENT@@@@QBEHPBUAPPLETELEMENT@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall CControlPanelTypeAhead::s_DSA_FindAppletElement(
        const struct APPLETELEMENT *a1,
        const struct APPLETELEMENT *a2,
        int a3)
{
  return *((_DWORD *)a2 + 130) != a3;
}
