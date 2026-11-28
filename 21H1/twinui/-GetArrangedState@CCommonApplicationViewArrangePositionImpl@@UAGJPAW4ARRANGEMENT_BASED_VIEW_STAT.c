/*
 * XREFs of ?GetArrangedState@CCommonApplicationViewArrangePositionImpl@@UAGJPAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x100D0C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonApplicationViewArrangePositionImpl::GetArrangedState(
        CCommonApplicationViewArrangePositionImpl *this,
        enum ARRANGEMENT_BASED_VIEW_STATE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  return 0;
}
