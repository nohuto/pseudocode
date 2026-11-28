/*
 * XREFs of ?Drop@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AEF270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UAGJXZ @ 0x69AEF1B0 (-DragLeave@CUsersLibrariesDropTarget@@UAGJXZ.c)
 */

int __stdcall CUsersLibrariesDropTarget::Drop(
        CUsersLibrariesDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, _DWORD, struct IDataObject *, unsigned int, LONG, LONG, unsigned int *); // ecx

  v5 = -2147467259;
  if ( *((_DWORD *)this + 8) && *((_DWORD *)this + 12) )
  {
    *a5 &= 3u;
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct IDataObject *, unsigned int, LONG, LONG, unsigned int *))(**((_DWORD **)this + 12) + 24);
    v5 = v6(v6, *((_DWORD *)this + 12), a2, a3, a4.x, a4.y, a5);
  }
  CUsersLibrariesDropTarget::DragLeave(this);
  return v5;
}
