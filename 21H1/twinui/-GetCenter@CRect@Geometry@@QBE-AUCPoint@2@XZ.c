/*
 * XREFs of ?GetCenter@CRect@Geometry@@QBE?AUCPoint@2@XZ @ 0x101B3713
 * Callers:
 *     ?RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QAEJPAUHWND__@@0PAUIPrivilegedForegroundOperations@@@Z @ 0x10143C74 (-RuntimeClassInitialize@ProxyModalWindow@Internal@ShellExperienceHelpers@@QAEJPAUHWND__@@0PAUIPr.c)
 *     ?Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@@Z @ 0x101B3920 (-Initialize@CAppCrusherPopup@@UAGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATE.c)
 *     ?CalculateRearrangePointFromElement@CRearrangeBehavior@@MAE?AUCPoint@Geometry@@PAVElement@DirectUI@@@Z @ 0x102AF490 (-CalculateRearrangePointFromElement@CRearrangeBehavior@@MAE-AUCPoint@Geometry@@PAVElement@Direct.c)
 *     ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AAEXABUCPoint@Geometry@@@Z @ 0x102B7E96 (-_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AAEXABUCPoint@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Geometry::CRect::GetCenter(_DWORD *this, _DWORD *a2)
{
  *a2 = *this + (this[2] - *this) / 2;
  a2[1] = this[1] + (this[3] - this[1]) / 2;
  return a2;
}
