/*
 * XREFs of ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86
 * Callers:
 *     ?RefreshSet@CShellFolderSet@@UAGJXZ @ 0x698B1C70 (-RefreshSet@CShellFolderSet@@UAGJXZ.c)
 *     ?Initialize@CShellFolderSet@@UAGJKHPAUIUpdatableItemSetCallback@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@J@Z @ 0x698D83D0 (-Initialize@CShellFolderSet@@UAGJKHPAUIUpdatableItemSetCallback@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_IT.c)
 *     ?HasItems@CShellFolderSet@@UAGJPAH@Z @ 0x698F7D00 (-HasItems@CShellFolderSet@@UAGJPAH@Z.c)
 *     ?GetItemSet@CShellFolderSet@@UAGJPAIPAPAPAUIShellItem@@@Z @ 0x69B314A0 (-GetItemSet@CShellFolderSet@@UAGJPAIPAPAPAUIShellItem@@@Z.c)
 *     ?_OnFSNotify@CShellFolderSet@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69B31800 (-_OnFSNotify@CShellFolderSet@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AAEXXZ @ 0x698B1DB3 (-_EnsureNotifications@CShellFolderSet@@AAEXXZ.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@KHHPAUIUnknown@@@Z @ 0x698B1E25 (-Initialize@CShellFolderSetEnumTask@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@P.c)
 *     ??0CShellFolderSetEnumTask@@QAE@XZ @ 0x698B2080 (--0CShellFolderSetEnumTask@@QAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CShellFolderSet::_StartEnumeration(CShellFolderSet *this, int a2)
{
  struct IUnknown *v3; // ebx
  HANDLE ProcessHeap; // eax
  CShellFolderSetEnumTask *v5; // eax
  CShellFolderSetEnumTask *v6; // eax
  int v7; // ebx
  int (__thiscall *v8)(_DWORD, _DWORD, void *, int *, _DWORD, int); // ecx
  void *v10; // ecx
  IUnknown *v11; // [esp-8h] [ebp-30h]
  SIZE_T v12; // [esp-4h] [ebp-2Ch]
  _BYTE v13[12]; // [esp+Ch] [ebp-1Ch] BYREF
  struct IUnknown *v14; // [esp+18h] [ebp-10h] BYREF
  void *v15; // [esp+1Ch] [ebp-Ch]
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-8h] BYREF

  if ( !a2 )
    *((_DWORD *)this + 15) = 1;
  v3 = 0;
  v11 = (IUnknown *)*((_DWORD *)this + 1);
  v14 = 0;
  if ( SHGetIDListFromObject(v11, &ppidl) >= 0 )
  {
    if ( ILIsEqualIncludingHiddenEx(ppidl, *((_DWORD *)this + 5), -1) )
    {
      v14 = (struct IUnknown *)*((_DWORD *)this + 1);
      v3 = v14;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v3->AddRef)(v3->AddRef, v3);
    }
    CoTaskMemFree(ppidl);
  }
  LODWORD(v12) = 80;
  ProcessHeap = GetProcessHeap();
  v5 = (CShellFolderSetEnumTask *)HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CShellFolderSetEnumTask::CShellFolderSetEnumTask(v5);
  v15 = v6;
  if ( v6 )
  {
    v7 = CShellFolderSetEnumTask::Initialize(
           v6,
           *((HWND *)this + 17),
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 5),
           *((const struct _ITEMID_CHILD **)this + 6),
           *((struct IViewFilters **)this + 10),
           *((_DWORD *)this + 8),
           *((_DWORD *)this + 9),
           a2,
           v3);
    if ( v7 >= 0 )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, void *, int *, _DWORD, int))(**((_DWORD **)this + 12) + 12);
      v7 = v8(v8, *((_DWORD *)this + 12), v15, dword_698455C0, 0, 0x10000000);
      if ( v7 >= 0 )
        CShellFolderSet::_EnsureNotifications(this);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  else
  {
    v7 = -2147024882;
  }
  SafeRelease<IUnknown>(&v14);
  return v7;
}
