/*
 * XREFs of ?v_GetBKContextMenu@CMenuSFToolbar@@MAEJPAPAUIContextMenu@@@Z @ 0x69CE6400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __thiscall CMenuSFToolbar::v_GetBKContextMenu(CMenuSFToolbar *this, struct IContextMenu **ppvOut)
{
  *ppvOut = 0;
  return IUnknown_QueryService(
           *((_DWORD *)this + 69) != 0 ? (IUnknown *)(*((_DWORD *)this + 69) + 20) : 0,
           (const GUID *const)&SID_SMenuBandBKContextMenu,
           &_GUID_000214e4_0000_0000_c000_000000000046,
           (void **)ppvOut);
}
