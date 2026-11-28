/*
 * XREFs of ?get_accParent@CSHAccessibleHWNDBase@@UAGJPAPAUIDispatch@@@Z @ 0x69CB2320
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CSHAccessibleHWNDBase::get_accParent(CSHAccessibleHWNDBase *this, struct IDispatch **ppvObject)
{
  int v2; // ebx
  HWND v3; // esi

  *ppvObject = 0;
  v2 = 1;
  v3 = (HWND)(*(int (__thiscall **)(CSHAccessibleHWNDBase *))(*(_DWORD *)this + 116))(this);
  if ( IsWindow(v3) )
    return AccessibleObjectFromWindow(v3, 0, &_GUID_00020400_0000_0000_c000_000000000046, (void **)ppvObject);
  return v2;
}
