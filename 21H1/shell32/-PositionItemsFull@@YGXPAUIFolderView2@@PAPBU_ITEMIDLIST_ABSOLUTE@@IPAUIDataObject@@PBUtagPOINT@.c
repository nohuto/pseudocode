/*
 * XREFs of ?PositionItemsFull@@YGXPAUIFolderView2@@PAPBU_ITEMIDLIST_ABSOLUTE@@IPAUIDataObject@@PBUtagPOINT@@@Z @ 0x69C08598
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@@PBUtagPOINT@@H@Z @ 0x69C083D0 (-MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@.c)
 */

void __userpurge PositionItemsFull(
        LPCITEMIDLIST *a1@<edx>,
        void *a2@<ecx>,
        unsigned int a3@<edi>,
        struct IShellFolder *a4,
        const struct _ITEMIDLIST_ABSOLUTE **a5,
        unsigned int a6,
        struct IDataObject *a7,
        const struct tagPOINT *a8)
{
  struct IShellFolder *v8; // esi
  HRESULT v10; // eax
  HLOCAL v11; // edi
  _DWORD *v12; // ebx
  LPCITEMIDLIST *v13; // edi
  const struct tagPOINT *v14; // [esp-4h] [ebp-2Ch]
  void **v15; // [esp+0h] [ebp-28h]
  int v16; // [esp+0h] [ebp-28h]
  HLOCAL hMem; // [esp+18h] [ebp-10h] BYREF
  LPCITEMIDLIST *v19; // [esp+1Ch] [ebp-Ch]
  void *ppv; // [esp+20h] [ebp-8h] BYREF

  v8 = a4;
  v19 = a1;
  if ( a4 )
  {
    hMem = 0;
    if ( ULongLongToULong(4LL * (unsigned int)a4, (unsigned int *)&ppv) >= 0
      && CTLocalAllocPolicy::Alloc(64, ppv, &hMem, a3, v15) >= 0 )
    {
      v10 = SHBindToFolderIDListParentEx(0, *a1, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, 0);
      v11 = hMem;
      if ( v10 >= 0 )
      {
        v19 = (LPCITEMIDLIST *)((char *)v19 - (unsigned int)hMem);
        v12 = hMem;
        v13 = v19;
        do
        {
          *v12 = ILFindLastID(*(LPCITEMIDLIST *)((char *)v12 + (_DWORD)v13));
          ++v12;
          v8 = (struct IShellFolder *)((char *)v8 - 1);
        }
        while ( v8 );
        v11 = hMem;
        MoveAndPositionItems(
          (int)ppv,
          a2,
          (struct IFolderView2 *)hMem,
          a4,
          a5,
          a6,
          (struct IDataObject *)0xFFFFFFFF,
          v14,
          v16);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      LocalFree(v11);
    }
  }
}
