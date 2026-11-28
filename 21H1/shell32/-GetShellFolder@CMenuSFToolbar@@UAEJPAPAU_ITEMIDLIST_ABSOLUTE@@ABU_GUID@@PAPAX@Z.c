/*
 * XREFs of ?GetShellFolder@CMenuSFToolbar@@UAEJPAPAU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69CE2980
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 */

int __thiscall CMenuSFToolbar::GetShellFolder(
        CMenuSFToolbar *this,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  _DWORD **v5; // ecx
  struct _ITEMIDLIST_ABSOLUTE *v6; // eax

  v4 = -2147467259;
  *a4 = 0;
  if ( a2 )
    *a2 = 0;
  v5 = (_DWORD **)*((_DWORD *)this - 26);
  if ( v5 )
  {
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, a3, a4);
    if ( v4 >= 0 )
    {
      if ( a2 )
      {
        v6 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*((LPCITEMIDLIST *)this - 27));
        *a2 = v6;
        if ( !v6 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a4 + 8))(*(_DWORD *)(*(_DWORD *)*a4 + 8), *a4);
          *a4 = 0;
          return -2147467259;
        }
      }
    }
  }
  return v4;
}
