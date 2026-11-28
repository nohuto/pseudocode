/*
 * XREFs of ?QueryContextMenu@CClientExtractIcon@@UAGJPAUHMENU__@@IIII@Z @ 0x69BACAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateInstance@?$CComObject@VCClientExtractIconCB@@@ATL@@SGJPAPAV12@@Z @ 0x69BAC642 (-CreateInstance@-$CComObject@VCClientExtractIconCB@@@ATL@@SGJPAPAV12@@Z.c)
 */

int __stdcall CClientExtractIcon::QueryContextMenu(
        CClientExtractIcon *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU v6; // ebx
  void **v7; // esi
  int v8; // edx
  _DWORD **v9; // ecx
  IContextMenuCB **v10; // ebx
  void *v11; // eax
  DEFCONTEXTMENU pdcm; // [esp+Ch] [ebp-38h] BYREF
  HMENU v14; // [esp+30h] [ebp-14h]
  int v15; // [esp+34h] [ebp-10h] BYREF
  void *Instance; // [esp+38h] [ebp-Ch] BYREF
  HKEY hKey; // [esp+3Ch] [ebp-8h] BYREF

  v6 = a2;
  v14 = a2;
  v7 = (void **)((char *)this + 24);
  v8 = *((_DWORD *)this + 6);
  if ( v8 )
    goto LABEL_15;
  hKey = 0;
  v9 = (_DWORD **)*((_DWORD *)this + 7);
  if ( v9 )
    AssocKeyFromElement(v9, (int)&hKey);
  v10 = (IContextMenuCB **)((char *)this + 48);
  if ( *((_DWORD *)this + 12) )
  {
    v11 = 0;
  }
  else
  {
    Instance = (void *)ATL::CComObject<CClientExtractIconCB>::CreateInstance((_DWORD *)this + 12);
    if ( (int)Instance < 0 )
      goto LABEL_11;
    (*v10)[2].lpVtbl = (struct IContextMenuCBVtbl *)((char *)this - 12);
    ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenuCB *), IContextMenuCB *))(*v10)->lpVtbl->AddRef)(
      (*v10)->lpVtbl->AddRef,
      *v10);
    v11 = Instance;
    v7 = (void **)((char *)this + 24);
  }
  if ( (int)v11 >= 0 && STORAGE_SHGetDesktopFolderWorker((IShellFolder **)&Instance) >= 0 )
  {
    v15 = *((_DWORD *)this + 8);
    pdcm.pcmcb = *v10;
    pdcm.psf = (IShellFolder *)Instance;
    pdcm.apidl = (LPCITEMIDLIST *)&v15;
    pdcm.aKeys = &hKey;
    pdcm.hwnd = 0;
    pdcm.pidlFolder = 0;
    pdcm.cidl = 1;
    pdcm.punkAssociationInfo = 0;
    pdcm.cKeys = 1;
    SHCreateDefaultContextMenu(&pdcm, &_GUID_000214e4_0000_0000_c000_000000000046, v7);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Instance + 8))(*(_DWORD *)(*(_DWORD *)Instance + 8), Instance);
  }
LABEL_11:
  if ( hKey )
    RegCloseKey(hKey);
  v8 = *((_DWORD *)this + 6);
  if ( v8 )
  {
    v6 = v14;
LABEL_15:
    *((_DWORD *)this + 15) = a4;
    return (*(int (__thiscall **)(_DWORD, int, HMENU, unsigned int, unsigned int, unsigned int, unsigned int))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             v6,
             a3,
             a4,
             a5,
             a6 | 2);
  }
  return -2147467259;
}
