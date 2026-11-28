/*
 * XREFs of _GetIconFromItem@12 @ 0x69CBFBD3
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFCA30 (-OnInitDialog@CManageLibraryDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 */

HRESULT __thiscall GetIconFromItem(_DWORD **this, _DWORD *a2)
{
  HRESULT v2; // edi
  int v3; // eax
  void *v5; // [esp+Ch] [ebp-10h] BYREF
  IShellFolder *pshf; // [esp+10h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-8h] BYREF
  void *ppvObj; // [esp+18h] [ebp-4h] BYREF

  *a2 = 0;
  v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v5);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, IShellFolder **, LPCITEMIDLIST *))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           0,
           &pshf,
           &pidl);
    if ( v2 >= 0 )
    {
      v2 = SHGetImageList(1, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      if ( v2 >= 0 )
      {
        v3 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0);
        v2 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, _DWORD *))(*(_DWORD *)ppvObj + 40))(
               *(_DWORD *)(*(_DWORD *)ppvObj + 40),
               ppvObj,
               v3,
               0,
               a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvObj + 8))(*(_DWORD *)(*(_DWORD *)ppvObj + 8), ppvObj);
      }
      CoTaskMemFree((LPVOID)pidl);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pshf->lpVtbl->Release)(
        pshf->lpVtbl->Release,
        pshf);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v2;
}
