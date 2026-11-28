/*
 * XREFs of ?CallBack@CContextMenuCBImpl@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69A75C20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuCBImpl::CallBack(
        CContextMenuCBImpl *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  int (__thiscall *v7)(_DWORD, struct IShellFolder *, HWND, struct IDataObject *, unsigned int, unsigned int, int); // esi

  v7 = (int (__thiscall *)(_DWORD, struct IShellFolder *, HWND, struct IDataObject *, unsigned int, unsigned int, int))*((_DWORD *)this + 2);
  if ( v7 )
    return v7(v7, a2, a3, a4, a5, a6, a7);
  else
    return -2147467259;
}
