/*
 * XREFs of ?ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69939F48
 * Callers:
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ @ 0x69939DA9 (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     ?CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z @ 0x6993C213 (-CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CFileSysBindData@@UAGKXZ @ 0x6993F790 (-Release@CFileSysBindData@@UAGKXZ.c)
 *     ?SetFindData@CFileSysBindData@@UAGJPBU_WIN32_FIND_DATAW@@@Z @ 0x6993F7E0 (-SetFindData@CFileSysBindData@@UAGJPBU_WIN32_FIND_DATAW@@@Z.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall FileSystemInterruptSource::ParseFileName(
        FileSystemInterruptSource *this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  HRESULT FileSystemBindData; // edi
  int (__stdcall *v6)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *); // esi
  unsigned int (__stdcall *v7)(CFileSysBindData *__hidden); // esi
  int *v8; // ecx
  int v9; // eax
  int (__thiscall *v10)(_DWORD, int *, _DWORD, LPBC, const unsigned __int16 *, _DWORD, const ITEMIDLIST **, _DWORD); // esi
  int v11; // eax
  ITEMIDLIST *v12; // edx
  struct _ITEMIDLIST_ABSOLUTE *v13; // eax
  ITEMIDLIST *v14; // eax
  LPBC v15; // eax
  size_t v16; // [esp-4h] [ebp-2A4h]
  const struct _GUID *v17; // [esp+0h] [ebp-2A0h]
  unsigned int v18; // [esp+0h] [ebp-2A0h]
  char *v19; // [esp+4h] [ebp-29Ch]
  const char *v20; // [esp+4h] [ebp-29Ch]
  int v21; // [esp+8h] [ebp-298h]
  const ITEMIDLIST *v22; // [esp+1Ch] [ebp-284h] BYREF
  char v23; // [esp+20h] [ebp-280h]
  CFileSysBindData *v24; // [esp+24h] [ebp-27Ch]
  struct _WIN32_FIND_DATAW v25; // [esp+28h] [ebp-278h] BYREF
  unsigned int v26[4]; // [esp+278h] [ebp-28h] BYREF
  LPCITEMIDLIST pidl2; // [esp+288h] [ebp-18h]
  LPBC ppbc[4]; // [esp+28Ch] [ebp-14h] BYREF
  int v29; // [esp+29Ch] [ebp-4h]

  *a3 = 0;
  if ( !*((_DWORD *)this + 549) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (void *)0x8000FFFF,
      HIDWORD(v16),
      v19,
      v21);
    return -2147418113;
  }
  LODWORD(v16) = 588;
  memset(&v25.ftCreationTime, 0, v16);
  v25.dwFileAttributes = *((_BYTE *)this + 108) != 0 ? 0x10 : 0;
  v29 = 0;
  ppbc[0] = 0;
  FileSystemBindData = CreateFileSystemBindData(v17, (void **)v19);
  if ( FileSystemBindData >= 0 )
  {
    v6 = *(int (__stdcall **)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *))(*(_DWORD *)v24 + 12);
    if ( v6 == CFileSysBindData::SetFindData )
      CFileSysBindData::SetFindData(v24, &v25);
    else
      ((void (__thiscall *)(int (__stdcall *)(CFileSysBindData *__hidden, const struct _WIN32_FIND_DATAW *), CFileSysBindData *, struct _WIN32_FIND_DATAW *))v6)(
        v6,
        v24,
        &v25);
    ppbc[0] = 0;
    FileSystemBindData = CreateBindCtx(0, ppbc);
    if ( FileSystemBindData >= 0 )
    {
      v26[1] = 0;
      v26[3] = 0;
      v26[0] = 16;
      v26[2] = 4096;
      FileSystemBindData = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), LPBC, unsigned int *))ppbc[0]->SetBindOptions)(
                             ppbc[0]->SetBindOptions,
                             ppbc[0],
                             v26);
      if ( FileSystemBindData >= 0 )
        ((void (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const unsigned __int16 *, CFileSysBindData *))ppbc[0]->RegisterObjectParam)(
          ppbc[0]->RegisterObjectParam,
          ppbc[0],
          L"File System Bind Data",
          v24);
      else
        SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
    }
    v7 = *(unsigned int (__stdcall **)(CFileSysBindData *__hidden))(*(_DWORD *)v24 + 8);
    if ( v7 == CFileSysBindData::Release )
      CFileSysBindData::Release(v24);
    else
      ((void (__thiscall *)(_DWORD, CFileSysBindData *))v7)(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
    if ( FileSystemBindData >= 0 )
    {
      pidl2 = 0;
      v8 = (int *)*((_DWORD *)this + 549);
      v9 = *v8;
      v22 = 0;
      v23 = 1;
      v10 = *(int (__thiscall **)(_DWORD, int *, _DWORD, LPBC, const unsigned __int16 *, _DWORD, const ITEMIDLIST **, _DWORD))(v9 + 12);
      LOBYTE(v29) = 2;
      v11 = v10(v10, v8, 0, ppbc[0], a2, 0, &v22, 0);
      LOBYTE(v29) = 1;
      FileSystemBindData = v11;
      if ( v23 )
      {
        v12 = (ITEMIDLIST *)pidl2;
        pidl2 = v22;
        if ( v12 )
          CoTaskMemFree(v12);
      }
      if ( FileSystemBindData >= 0 )
      {
        v13 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(*((LPCITEMIDLIST *)this + 10), pidl2);
        *a3 = v13;
        if ( v13 )
        {
          FileSystemBindData = 0;
LABEL_23:
          LOBYTE(v29) = 0;
          v14 = (ITEMIDLIST *)pidl2;
          pidl2 = 0;
          if ( v14 )
            CoTaskMemFree(v14);
          goto LABEL_26;
        }
        FileSystemBindData = -2147024882;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (void *)FileSystemBindData,
        v18,
        v20,
        v21);
      goto LABEL_23;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    (void *)FileSystemBindData,
    v18,
    v20,
    v21);
LABEL_26:
  v29 = -1;
  v15 = ppbc[0];
  if ( ppbc[0] )
  {
    ppbc[0] = 0;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v15->Release)(v15->Release, v15);
  }
  return FileSystemBindData;
}
