/*
 * XREFs of ?GetWindowPlacement@CCommonApplicationViewOcclusionPositionImpl@@UAGJPAU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x100D18A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonApplicationViewOcclusionPositionImpl::GetWindowPlacement(
        CCommonApplicationViewOcclusionPositionImpl *this,
        struct _OCCLUSION_WINDOW_INFORMATION *a2)
{
  qmemcpy(a2, (char *)this + 52, 0x28u);
  return 0;
}
