/*
 * XREFs of ?SetSelection@CDefFolderMenu@@UAGJPAUIShellItemArray@@@Z @ 0x69A77310
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     _SHCreateFileDataObject@20 @ 0x69AC8080 (_SHCreateFileDataObject@20.c)
 */

int __stdcall CDefFolderMenu::SetSelection(CDefFolderMenu *this, IUnknown *a2)
{
  IUnknown *v2; // ebx
  int EstimatedCount; // edi
  char *v4; // ecx
  struct _ITEMIDLIST_RELATIVE **v5; // ebx
  CDefFolderMenu *v6; // esi
  int v7; // esi
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  void **v11; // [esp+4h] [ebp-28h]
  LPVOID pv; // [esp+10h] [ebp-1Ch] BYREF
  LPITEMIDLIST *ppidl; // [esp+14h] [ebp-18h]
  void *v14; // [esp+18h] [ebp-14h] BYREF
  CDefFolderMenu *v15; // [esp+1Ch] [ebp-10h]
  IUnknown *punk[2]; // [esp+20h] [ebp-Ch] BYREF

  v2 = a2;
  v15 = this;
  EstimatedCount = IShellItemArray_GetEstimatedCount(a2);
  if ( EstimatedCount >= 0 )
  {
    if ( punk[1] <= (IUnknown *)0x10 )
    {
      SafeRelease<IFolderFilter>((int *)this + 10);
      v6 = v15;
      EstimatedCount = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, char *))a2->__vftable[1].QueryInterface)(
                         a2->__vftable[1].QueryInterface,
                         a2,
                         0,
                         &BHID_DataObject,
                         &_GUID_0000010e_0000_0000_c000_000000000046,
                         (char *)this + 40);
    }
    else
    {
      pv = 0;
      EstimatedCount = ULongLongToULong(0x40uLL, (unsigned int *)&v14);
      if ( EstimatedCount < 0 )
        return EstimatedCount;
      EstimatedCount = CTCoAllocPolicy::Alloc((IMalloc *)1, (int)this, __PAIR64__(&pv, (unsigned int)v14), v10, v11);
      if ( EstimatedCount < 0 )
        return EstimatedCount;
      v4 = 0;
      ppidl = (LPITEMIDLIST *)pv;
      v14 = 0;
      do
      {
        if ( (unsigned int)v4 >= 0x10 )
          break;
        EstimatedCount = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, char *, IUnknown **))a2->__vftable[2].Release)(
                           a2->__vftable[2].Release,
                           a2,
                           v4,
                           punk);
        if ( EstimatedCount >= 0 )
        {
          EstimatedCount = SHGetIDListFromObject(punk[0], ppidl);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk[0]->Release)(
            punk[0]->Release,
            punk[0]);
        }
        ++ppidl;
        v4 = (char *)v14 + 1;
        v14 = (char *)v14 + 1;
      }
      while ( EstimatedCount >= 0 );
      v5 = (struct _ITEMIDLIST_RELATIVE **)pv;
      v6 = v15;
      if ( EstimatedCount >= 0 )
      {
        v7 = (int)v15 + 40;
        SafeRelease<IFolderFilter>((int *)v15 + 10);
        v8 = SHCreateFileDataObject((struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop, 0x10u, v5, 0, v7);
        v6 = v15;
        EstimatedCount = v8;
        *((_DWORD *)v15 + 12) = 1;
      }
      FreeIDListArrayChild((LPVOID *)v5, 0x10u);
      v2 = a2;
    }
    if ( EstimatedCount >= 0 )
      IUnknown_Set((IUnknown **)v6 + 11, v2);
  }
  return EstimatedCount;
}
