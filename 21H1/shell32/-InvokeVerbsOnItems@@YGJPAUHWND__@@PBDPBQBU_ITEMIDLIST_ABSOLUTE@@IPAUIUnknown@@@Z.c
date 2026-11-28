/*
 * XREFs of ?InvokeVerbsOnItems@@YGJPAUHWND__@@PBDPBQBU_ITEMIDLIST_ABSOLUTE@@IPAUIUnknown@@@Z @ 0x69A9A6D9
 * Callers:
 *     ?InvokeVerbsFromWalkingItems@@YGJPAUIUnknown@@PAUHWND__@@W4WALK_CB_FLAGS@@PBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x69A9A5C3 (-InvokeVerbsFromWalkingItems@@YGJPAUIUnknown@@PAUHWND__@@W4WALK_CB_FLAGS@@PBDK0W4NAMESPACEWALKFL.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateFileDataObject@20 @ 0x69AC8080 (_SHCreateFileDataObject@20.c)
 */

HRESULT __userpurge InvokeVerbsOnItems@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        LPCITEMIDLIST *a3,
        const char *a4,
        const struct _ITEMIDLIST_ABSOLUTE *const *a5,
        unsigned int a6,
        struct IUnknown *a7)
{
  HRESULT v8; // edi
  IUnknown *v9; // esi
  struct IDataObject *v11; // [esp+0h] [ebp-20h]
  HKEY v12; // [esp+4h] [ebp-1Ch]
  IUnknown *punk; // [esp+14h] [ebp-Ch] BYREF
  void *v15; // [esp+18h] [ebp-8h] BYREF

  v8 = SHGetUIObjectFromFullPIDL(*a3, 0, (int)&_GUID_000214e4_0000_0000_c000_000000000046, &v15);
  if ( v8 >= 0 )
  {
    if ( SHCreateFileDataObject(
           (struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
           (unsigned int)a4,
           (struct _ITEMIDLIST_RELATIVE **)a3,
           0,
           (int)&punk) >= 0 )
    {
      v9 = punk;
      IShellExtInit_Initialize(0, (COpenWithMenu *)v15, (struct IDataObject *)punk, 0, v11, v12);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v9->Release)(v9->Release, v9);
    }
    v8 = SHInvokeCommandOnContextMenu(a2, a5, v15, 0, a1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  return v8;
}
