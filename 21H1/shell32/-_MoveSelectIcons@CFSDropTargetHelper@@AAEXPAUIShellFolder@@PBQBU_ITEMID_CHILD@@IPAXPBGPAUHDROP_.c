/*
 * XREFs of ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z @ 0x69C0A707 (-_MoveCopyHDROP@CFSDropTargetHelper@@AAEXPAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ @ 0x69C0A9E1 (-_MoveCopyHIDA@CFSDropTargetHelper@@AAEXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _CloneIDListArray@16 @ 0x69957B7D (_CloneIDListArray@16.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateMoveCopyList@@YGHPAUHDROP__@@PAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C07955 (-CreateMoveCopyList@@YGHPAUHDROP__@@PAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YGHPBGPAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C08150 (-FileListToIDArray@@YGHPBGPAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?HIDAToIDArray@@YGHPAUIDataObject@@PAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C082B2 (-HIDAToIDArray@@YGHPAUIDataObject@@PAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@@PBUtagPOINT@@H@Z @ 0x69C083D0 (-MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@.c)
 */

void __thiscall CFSDropTargetHelper::_MoveSelectIcons(
        CFSDropTargetHelper *this,
        IUnknown *punk,
        const struct _ITEMID_CHILD **a3,
        unsigned int a4,
        void *a5,
        const unsigned __int16 *a6,
        HDROP a7)
{
  struct IShellFolder *v7; // ebx
  struct IFolderView2 *v8; // edi
  unsigned int MoveCopyList; // eax
  signed int v10; // esi
  signed int v11; // ebx
  struct IShellFolder *v12; // edi
  LPITEMIDLIST ID; // eax
  struct tagPOINT *v14; // [esp+0h] [ebp-30h]
  struct _ITEMIDLIST_ABSOLUTE ***v15; // [esp+4h] [ebp-2Ch]
  struct IShellFolder *v17; // [esp+14h] [ebp-1Ch]
  void *v18; // [esp+18h] [ebp-18h] BYREF
  struct IShellFolder *v19; // [esp+1Ch] [ebp-14h] BYREF
  struct IFolderView2 *v20; // [esp+20h] [ebp-10h] BYREF
  LPVOID pv; // [esp+24h] [ebp-Ch] BYREF
  IUnknown *ppunk; // [esp+28h] [ebp-8h] BYREF

  v7 = 0;
  ppunk = 0;
  v8 = 0;
  v18 = a5;
  pv = a3;
  v17 = 0;
  v19 = 0;
  v20 = 0;
  if ( a3 && punk )
  {
    IUnknown_Set(&ppunk, punk);
    CloneIDListArray(a4, (int)pv, (unsigned int *)&v19, (unsigned int *)&v20);
    v7 = v19;
    v8 = v20;
  }
  else
  {
    pv = 0;
    if ( a6 )
    {
      MoveCopyList = FileListToIDArray(a6, (ITEMIDLIST *)&pv, v14, v15);
    }
    else if ( a7 )
    {
      MoveCopyList = CreateMoveCopyList(a7, (ITEMIDLIST *)&pv, v14, v15);
    }
    else
    {
      MoveCopyList = HIDAToIDArray(*((CIDLDataObj **)this + 13), &pv);
    }
    v10 = MoveCopyList;
    if ( MoveCopyList )
    {
      if ( pv )
      {
        v11 = 0;
        if ( SHBindToFolderIDListParentEx(
               0,
               *(LPCITEMIDLIST *)pv,
               0,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               (void **)&ppunk,
               0) >= 0
          && ULongLongToULong(4LL * (unsigned int)v10, (unsigned int *)&v18) >= 0 )
        {
          if ( CTLocalAllocPolicy::Alloc(64, v18, &v20, (unsigned int)v14, (void **)v15) >= 0 && v10 > 0 )
          {
            v19 = (struct IShellFolder *)v20;
            v12 = 0;
            do
            {
              ID = ILFindLastID(*((LPCITEMIDLIST *)pv + v11));
              if ( SHILCloneFirst(&ID->mkid.cb, (int *)v19) >= 0 )
              {
                v12 = (struct IShellFolder *)((char *)v12 + 1);
                ++v19;
              }
              ++v11;
            }
            while ( v11 < v10 );
            v17 = v12;
          }
          v8 = v20;
        }
      }
      FreeIDListArrayChild((LPVOID *)pv, v10);
      v7 = v17;
    }
  }
  if ( ppunk && v8 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 14) + 156))(
      *(_DWORD *)(**((_DWORD **)this + 14) + 156),
      *((_DWORD *)this + 14),
      0);
    SHChangeNotify(0, 0x1000u, 0, 0);
    MoveAndPositionItems(
      (int)ppunk,
      *((void **)this + 14),
      v8,
      v7,
      *((const struct _ITEMID_CHILD *const **)this + 13),
      *((_DWORD *)this + 6) != 0 ? (unsigned int)this + 28 : 0,
      *((struct IDataObject **)this + 12),
      v14,
      (int)v15);
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 14) + 156))(
      *(_DWORD *)(**((_DWORD **)this + 14) + 156),
      *((_DWORD *)this + 14),
      1);
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)&ppunk);
  FreeIDListArrayChild((LPVOID *)&v8->lpVtbl, (unsigned int)v7);
}
