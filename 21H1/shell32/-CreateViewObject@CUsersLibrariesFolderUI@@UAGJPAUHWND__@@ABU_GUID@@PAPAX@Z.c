/*
 * XREFs of ?CreateViewObject@CUsersLibrariesFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AEEF00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateDefaultContextMenu@12 @ 0x698FF240 (_SHCreateDefaultContextMenu@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AEEE08 (-CUsersLibrariesDropTarget_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateUsersLibrariesCommandProvider@@YGJABU_GUID@@PAPAX@Z @ 0x69AEEE89 (-CreateUsersLibrariesCommandProvider@@YGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CUsersLibrariesFolderUI::CreateViewObject(
        CUsersLibrariesFolderUI *this,
        HWND a2,
        const struct _GUID *riid,
        void **ppv)
{
  HRESULT v4; // edi
  HANDLE ProcessHeap; // eax
  IContextMenuCB *v7; // edi
  LPITEMIDLIST v8; // eax
  CUsersLibrariesFolderUI *v9; // ecx
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-58h]
  const ITEMIDLIST *v13; // [esp-4h] [ebp-58h]
  const struct _GUID *v14; // [esp+0h] [ebp-54h]
  const struct _GUID *v15; // [esp+0h] [ebp-54h]
  const struct _GUID *v16; // [esp+0h] [ebp-54h]
  const struct _GUID *v17; // [esp+4h] [ebp-50h]
  const struct _GUID *v18; // [esp+4h] [ebp-50h]
  void **v19; // [esp+4h] [ebp-50h]
  _BYTE v20[16]; // [esp+Ch] [ebp-48h] BYREF
  DEFCONTEXTMENU pdcm; // [esp+1Ch] [ebp-38h] BYREF
  void *v22; // [esp+40h] [ebp-14h]
  CUsersLibrariesFolderUI *v23; // [esp+44h] [ebp-10h]
  HWND v24; // [esp+48h] [ebp-Ch]
  HKEY phkResult; // [esp+4Ch] [ebp-8h] BYREF

  v23 = this;
  *ppv = 0;
  v24 = a2;
  v4 = -2147467263;
  if ( IsEqualGUID(v14, v17) )
    return CreateUsersLibrariesCommandProvider(riid, ppv);
  if ( IsEqualGUID(v15, v18) )
    return CUsersLibrariesDropTarget_CreateInstance(riid, v24, ppv, v16, v19);
  if ( IsEqualGUID(v16, (const struct _GUID *)v19) )
  {
    phkResult = 0;
    RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &phkResult);
    LODWORD(v12) = 12;
    ProcessHeap = GetProcessHeap();
    v7 = (IContextMenuCB *)HeapAlloc(ProcessHeap, 8u, v12);
    v22 = v7;
    if ( !v7 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v20);
      _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v13 = (const ITEMIDLIST *)*((_DWORD *)v23 + 4);
    v7->lpVtbl = (struct IContextMenuCBVtbl *)&CDefBackgroundMenuCB::`vftable';
    v7[1].lpVtbl = (struct IContextMenuCBVtbl *)1;
    v8 = ILClone(v13);
    v9 = v23;
    v7[2].lpVtbl = (struct IContextMenuCBVtbl *)v8;
    pdcm.hwnd = v24;
    pdcm.pidlFolder = (LPCITEMIDLIST)*((_DWORD *)v9 + 4);
    pdcm.psf = (IShellFolder *)*((_DWORD *)v9 + 3);
    memset(&pdcm.cidl, 0, 12);
    pdcm.aKeys = &phkResult;
    pdcm.pcmcb = v7;
    pdcm.cKeys = 1;
    v4 = SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
    RegCloseKey(phkResult);
  }
  return v4;
}
