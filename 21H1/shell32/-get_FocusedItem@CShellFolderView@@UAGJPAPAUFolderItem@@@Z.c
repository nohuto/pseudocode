/*
 * XREFs of ?get_FocusedItem@CShellFolderView@@UAGJPAPAUFolderItem@@@Z @ 0x69CC66C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CShellFolderView@@AAEJXZ @ 0x6997730D (-_GetFolder@CShellFolderView@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

int __userpurge CShellFolderView::get_FocusedItem@<eax>(
        int a1@<edi>,
        int a2@<esi>,
        struct IShellFolder *this,
        struct FolderItem **a4)
{
  int Folder; // edi
  struct IShellFolderVtbl *lpVtbl; // ecx
  const struct _ITEMID_CHILD *v8; // [esp+0h] [ebp-1Ch]
  struct IUnknown **v9; // [esp+0h] [ebp-1Ch]
  void *v10; // [esp+8h] [ebp-14h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-10h] BYREF
  void *v12; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+14h] [ebp-8h] BYREF

  if ( !a4 )
    return -2147024809;
  *a4 = 0;
  if ( this[4].lpVtbl )
    return -2147024891;
  Folder = CShellFolderView::_GetFolder((CShellFolderView *)this, this, a2);
  if ( Folder >= 0 )
  {
    lpVtbl = this[16].lpVtbl;
    Folder = 1;
    if ( lpVtbl )
    {
      if ( (*(int (__thiscall **)(_DWORD, struct IShellFolderVtbl *, GUID *, void **))lpVtbl->QueryInterface)(
             *(_DWORD *)lpVtbl->QueryInterface,
             lpVtbl,
             &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &v12) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **, int))(*(_DWORD *)v12 + 20))(
               *(_DWORD *)(*(_DWORD *)v12 + 20),
               v12,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &v10,
               a1) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v12 + 40))(
                 *(_DWORD *)(*(_DWORD *)v12 + 40),
                 v12,
                 &v13,
                 a2) >= 0 )
          {
            pv = 0;
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, LPVOID *))(*(_DWORD *)v12 + 24))(
                   *(_DWORD *)(*(_DWORD *)v12 + 24),
                   v12,
                   v13,
                   &pv) >= 0 )
            {
              Folder = CFolderItem_Create((void **)a4, v8, a4);
              if ( Folder >= 0 )
              {
                if ( this[4].lpVtbl )
                  Folder = MakeSafeForScripting(v9);
              }
              CoTaskMemFree(pv);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return Folder;
}
