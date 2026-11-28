/*
 * XREFs of ?get_accFocus@CSHAccessibleHWNDBase@@UAGJPAUtagVARIANT@@@Z @ 0x69CB21E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSHAccessibleHWNDBase::get_accFocus(CSHAccessibleHWNDBase *this, struct tagVARIANT *pvarg)
{
  int v2; // ebx
  HWND v3; // esi
  HWND hWnd; // [esp+Ch] [ebp-4h]

  VariantInit(pvarg);
  v2 = 1;
  hWnd = GetFocus();
  v3 = (HWND)(*(int (__thiscall **)(CSHAccessibleHWNDBase *))(*(_DWORD *)this + 116))(this);
  if ( IsWindow(v3) && (hWnd == v3 || IsChild(v3, hWnd)) )
  {
    v2 = 0;
    pvarg->vt = 3;
    pvarg->lVal = 0;
  }
  return v2;
}
