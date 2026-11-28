/*
 * XREFs of ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD3DA0 (-OnDropDDT@CQuickLinks@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CE3370 (-OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699607FA (-DataObj_GetIDList@@YGJPAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OrderList_Reorder@@YGXPAU_DPA@@@Z @ 0x69C485DA (-OrderList_Reorder@@YGXPAU_DPA@@@Z.c)
 *     _SHGetNavigateTarget@16 @ 0x69CBD4A2 (_SHGetNavigateTarget@16.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z @ 0x69CD970C (-_GetButtonFromPidl@CSFToolbar@@IAEJPBU_ITEMID_CHILD@@PAUTBBUTTONINFOW@@PAHPAPBU2@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32 (-_RememberOrder@CSFToolbar@@IAEXXZ.c)
 */

int __thiscall CSFToolbar::OnDropDDT(
        CSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  void *v7; // esi
  int v8; // ecx
  const struct _ITEMID_CHILD *ID; // eax
  int *v10; // eax
  int v11; // esi
  const ITEMIDLIST *v12; // edx
  int v13; // eax
  int v14; // edi
  int v15; // eax
  int v16; // eax
  struct _DPA *v17; // eax
  int v18; // eax
  int v19; // ecx
  LPARAM v21; // [esp+0h] [ebp-20h]
  const void *v22; // [esp+0h] [ebp-20h]
  unsigned int v23; // [esp+4h] [ebp-1Ch]
  LPCITEMIDLIST v24; // [esp+10h] [ebp-10h] BYREF
  LPCITEMIDLIST pidl2; // [esp+14h] [ebp-Ch] BYREF
  void *p; // [esp+18h] [ebp-8h] BYREF

  v7 = 0;
  if ( *((_DWORD *)this + 44) == -1
    && DataObj_GetIDList(
         0,
         (int)a3,
         (LPITEMIDLIST *)&pidl2,
         (enum DATAOBJ_GET_ITEM_FLAGS)v21,
         (struct _ITEMIDLIST_ABSOLUTE **)HIDWORD(v21)) >= 0 )
  {
    if ( ILIsParent(*((LPCITEMIDLIST *)this + 35), pidl2, 1) )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl2);
      if ( CSFToolbar::_GetButtonFromPidl((CSFToolbar *)((char *)this - 8), ID, 0, (int *)&v24, 0) >= 0 )
        *((_DWORD *)this + 44) = v24;
    }
    if ( (*((_DWORD *)this + 60) & 0x200000) != 0 )
    {
      v10 = (int *)*((_DWORD *)this + 46);
      if ( v10 )
      {
        v11 = *v10;
        while ( --v11 >= 0 )
        {
          v12 = **(const ITEMIDLIST ***)(*(_DWORD *)(*((_DWORD *)this + 46) + 4) + 4 * v11);
          if ( v12 && SHGetNavigateTarget(*((IUnknown **)this + 36), v12, (LPITEMIDLIST *)&v24, v8) >= 0 )
          {
            if ( ILIsEqual(pidl2, v24) )
              *((_DWORD *)this + 44) = (*(int (__thiscall **)(char *, int))(*((_DWORD *)this - 2) + 208))(
                                         (char *)this - 8,
                                         v11);
            CoTaskMemFree((LPVOID)v24);
          }
        }
        v7 = 0;
      }
    }
    CoTaskMemFree((LPVOID)pidl2);
  }
  v13 = *((_DWORD *)this + 44);
  if ( v13 < 0 )
  {
    if ( DataObj_GetBlob(word_69D42814, (CIDLDataObj *)a3, (struct IDataObject *)&p, 4u, (void *)v21, HIDWORD(v21)) >= 0 )
      v7 = p;
    if ( !v7 && (*((_DWORD *)this + 60) & 0x400000) == 0 && (*(_BYTE *)a4 & 0x2C) == 0 )
    {
      p = (void *)4;
      DataObj_SetBlob((struct IDataObject *)&p, 4u, v22, v23);
    }
    *((_DWORD *)this + 60) |= 0x200u;
    return 0;
  }
  else
  {
    if ( (*((_DWORD *)this + 60) & 0x80000) != 0 )
    {
      v14 = *((_DWORD *)this + 42);
      if ( (*((_BYTE *)this + 172) & 1) != 0 )
        ++v14;
      if ( v14 > v13 )
        --v14;
      if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 39), 0x452u, __PAIR64__(v14, v13), v21) )
      {
        v15 = (*(int (__thiscall **)(char *, _DWORD))(*((_DWORD *)this - 2) + 204))(
                (char *)this - 8,
                *((_DWORD *)this + 44));
        p = g_pfn_DPA_DeletePtr(*((HDPA *)this + 46), v15);
        if ( p )
        {
          v16 = (*(int (__thiscall **)(char *, int))(*((_DWORD *)this - 2) + 204))((char *)this - 8, v14);
          DPA_InsertPtr(*((HDPA *)this + 46), v16, p);
          OrderList_Reorder(*((int **)this + 46));
          v17 = (struct _DPA *)*((_DWORD *)this + 45);
          if ( v17 )
          {
            DPA_DestroyCallback(v17, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
            *((_DWORD *)this + 45) = 0;
          }
          v18 = *((_DWORD *)this - 2);
          *((_DWORD *)this + 60) |= 0x10200u;
          (*(void (__thiscall **)(char *, int, int))(v18 + 184))((char *)this - 8, v14, 1);
          *((_DWORD *)this + 60) &= ~0x200u;
          CSFToolbar::_RememberOrder((CSFToolbar *)((char *)this - 8));
          (*(void (__thiscall **)(char *, int))(*((_DWORD *)this - 2) + 160))((char *)this - 8, 1);
        }
      }
    }
    v19 = *(_DWORD *)this;
    *((_DWORD *)this + 44) = -1;
    (*(void (__thiscall **)(_DWORD, CSFToolbar *))(v19 + 20))(*(_DWORD *)(v19 + 20), this);
    return 1;
  }
}
