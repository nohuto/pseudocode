/*
 * XREFs of ?get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z @ 0x69977270
 * Callers:
 *     ?get_Application@CShellFolderView@@UAGJPAPAUIDispatch@@@Z @ 0x69977230 (-get_Application@CShellFolderView@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC84E0 (-get_Application@CFolderItem@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItemsMultiLevel@@UAGJPAPAUIDispatch@@@Z @ 0x69CC96D0 (-get_Application@CFolderItemsMultiLevel@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItems@@UAGJPAPAUIDispatch@@@Z @ 0x69CCCFF0 (-get_Application@CFolderItems@@UAGJPAPAUIDispatch@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Application@CFolder@@AAEJPAPAUIDispatch@@@Z @ 0x699772C2 (-_Application@CFolder@@AAEJPAPAUIDispatch@@@Z.c)
 */

int __stdcall CFolder::get_Application(CFolder *this, struct IDispatch **a2)
{
  _DWORD ***v2; // esi
  _DWORD **v3; // edx

  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  v2 = (_DWORD ***)((char *)this + 68);
  v3 = (_DWORD **)*((_DWORD *)this + 17);
  if ( v3 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IDispatch **))**v3)(
             **v3,
             v3,
             &_GUID_00020400_0000_0000_c000_000000000046,
             a2);
  CFolder::_Application(this, (struct IDispatch **)this + 17);
  v3 = *v2;
  if ( *v2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IDispatch **))**v3)(
             **v3,
             v3,
             &_GUID_00020400_0000_0000_c000_000000000046,
             a2);
  else
    return -2147467259;
}
