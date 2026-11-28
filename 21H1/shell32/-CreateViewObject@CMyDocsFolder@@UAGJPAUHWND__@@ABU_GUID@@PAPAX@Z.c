/*
 * XREFs of ?CreateViewObject@CMyDocsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B53CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CMyDocsFolderLinkResolver@@UAGKXZ @ 0x69B54310 (-Release@CMyDocsFolderLinkResolver@@UAGKXZ.c)
 *     ?_ConfirmMyDocsPath@CMyDocsFolder@@AAEJPAUHWND__@@@Z @ 0x69B5438E (-_ConfirmMyDocsPath@CMyDocsFolder@@AAEJPAUHWND__@@@Z.c)
 *     ?_GetFolder@CMyDocsFolder@@AAEJXZ @ 0x69B5455E (-_GetFolder@CMyDocsFolder@@AAEJXZ.c)
 */

HRESULT __stdcall CMyDocsFolder::CreateViewObject(CMyDocsFolder *this, HWND a2, const struct _GUID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CMyDocsFolderLinkResolver *v5; // eax
  CMyDocsFolderLinkResolver *v6; // esi
  HRESULT Folder; // edi
  CMyDocsFolder *v8; // ecx
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-2Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-28h]
  const struct _GUID *v13; // [esp+0h] [ebp-28h]
  const struct _GUID *v14; // [esp+0h] [ebp-28h]
  const struct _GUID *v15; // [esp+4h] [ebp-24h]
  const struct _GUID *v16; // [esp+4h] [ebp-24h]
  const struct _GUID *v17; // [esp+4h] [ebp-24h]
  const struct _GUID *v18; // [esp+4h] [ebp-24h]
  _BYTE v19[12]; // [esp+Ch] [ebp-1Ch] BYREF
  void **v20; // [esp+18h] [ebp-10h]
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-Ch] BYREF
  LPVOID v22; // [esp+20h] [ebp-8h] BYREF

  v22 = this;
  ppidl = (LPITEMIDLIST)a2;
  v20 = ppv;
  *ppv = 0;
  if ( IsEqualGUID(v12, v15) )
  {
    LODWORD(v11) = 8;
    ProcessHeap = GetProcessHeap();
    v5 = (CMyDocsFolderLinkResolver *)HeapAlloc(ProcessHeap, 8u, v11);
    v6 = v5;
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
      _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *(_DWORD *)v5 = &CMyDocsFolderLinkResolver::`vftable';
    *((_DWORD *)v5 + 1) = 1;
    Folder = QISearch(v5, &stru_6981D9A0, riid, ppv);
    CMyDocsFolderLinkResolver::Release(v6);
  }
  else if ( IsEqualGUID((const struct _GUID *)HIDWORD(v11), v16) || IsEqualGUID(v13, v17) )
  {
    Folder = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0, &ppidl);
    if ( Folder >= 0 )
    {
      Folder = CoCreateInstance(&CLSID_ShellLink, 0, 3u, &_GUID_000214f9_0000_0000_c000_000000000046, &v22);
      if ( Folder >= 0 )
      {
        Folder = (*(int (__thiscall **)(_DWORD, LPVOID, LPITEMIDLIST))(*(_DWORD *)v22 + 20))(
                   *(_DWORD *)(*(_DWORD *)v22 + 20),
                   v22,
                   ppidl);
        if ( Folder >= 0 )
          Folder = (**(int (__thiscall ***)(_DWORD, LPVOID, const struct _GUID *, void **))v22)(
                     **(_DWORD **)v22,
                     v22,
                     riid,
                     v20);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
      }
      CoTaskMemFree(ppidl);
    }
  }
  else
  {
    Folder = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)v22 - 4));
    if ( Folder >= 0 )
    {
      if ( a2 && IsEqualGUID(v14, v18) )
        Folder = CMyDocsFolder::_ConfirmMyDocsPath(v8, a2);
      if ( Folder >= 0 )
        return (*(int (__thiscall **)(_DWORD, _DWORD, LPITEMIDLIST, const struct _GUID *, void **))(**((_DWORD **)v22 + 4)
                                                                                                  + 32))(
                 *(_DWORD *)(**((_DWORD **)v22 + 4) + 32),
                 *((_DWORD *)v22 + 4),
                 ppidl,
                 riid,
                 v20);
    }
  }
  return Folder;
}
