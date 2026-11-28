/*
 * XREFs of ?CreateViewObject@CCommonPlaceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B10EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateShellFolderView@8 @ 0x69947A40 (_SHCreateShellFolderView@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CDefFolderMenu_Create2Ex@36 @ 0x69A78452 (_CDefFolderMenu_Create2Ex@36.c)
 *     ?CCommonPlacesViewCB_Create@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69B10D14 (-CCommonPlacesViewCB_Create@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     _CPFDropTarget_CreateInstance@16 @ 0x69B13004 (_CPFDropTarget_CreateInstance@16.c)
 */

HRESULT __stdcall CCommonPlaceFolder::CreateViewObject(
        CCommonPlaceFolder *this,
        HWND a2,
        struct _GUID *riid,
        void **a4)
{
  int v4; // edi
  _DWORD **v5; // ecx
  const struct _GUID *v8; // [esp+0h] [ebp-30h]
  const struct _GUID *v9; // [esp+0h] [ebp-30h]
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  const struct _GUID *v11; // [esp+0h] [ebp-30h]
  const struct _GUID *v12; // [esp+4h] [ebp-2Ch]
  struct _GUID *v13; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v14; // [esp+4h] [ebp-2Ch]
  const struct _GUID *v15; // [esp+4h] [ebp-2Ch]
  SFV_CREATE pcsfv; // [esp+1Ch] [ebp-14h] BYREF

  *a4 = 0;
  v4 = -2147467262;
  if ( !IsEqualGUID(v8, v12) )
  {
    if ( IsEqualGUID(v9, v13) )
      return CPFDropTarget_CreateInstance(riid, a4);
    if ( IsEqualGUID(v10, v14) )
      return (***((int (__thiscall ****)(_DWORD, _DWORD, struct _GUID *, void **))this - 2))(
               ***((_DWORD ***)this - 2),
               *((_DWORD *)this - 2),
               riid,
               a4);
    if ( !IsEqualGUID(v11, v15) )
      return v4;
    return CDefFolderMenu_Create2Ex(
             *((const ITEMIDLIST **)this + 14),
             a2,
             0,
             0,
             this != (CCommonPlaceFolder *)20 ? (IShellFolder *)this : 0,
             this != (CCommonPlaceFolder *)20 ? (IContextMenuCB *)this + 4 : 0,
             0,
             0,
             a4);
  }
  v5 = (_DWORD **)*((_DWORD *)this - 2);
  pcsfv.cbSize = 16;
  memset(&pcsfv.pshf, 0, 12);
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IShellFolder **))**v5)(
         **v5,
         v5,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &pcsfv.pshf);
  if ( v4 >= 0 )
  {
    v4 = CCommonPlacesViewCB_Create(
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 14),
           (const struct _ITEMIDLIST_ABSOLUTE *)&pcsfv.psfvcb,
           v9,
           (void **)v13);
    if ( v4 >= 0 )
    {
      v4 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__thiscall *)(HRESULT (__stdcall *)(IShellFolderViewCB *, UINT, WPARAM, LPARAM), IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(
        pcsfv.psfvcb->lpVtbl[2].MessageSFVCB,
        pcsfv.psfvcb);
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pcsfv.pshf->lpVtbl->Release)(
      pcsfv.pshf->lpVtbl->Release,
      pcsfv.pshf);
  }
  return v4;
}
