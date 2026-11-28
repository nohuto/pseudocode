/*
 * XREFs of ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UAGJUtagVARIANT@@0@Z @ 0x69CCC5E0 (-InvokeVerbEx@CFolderItems@@UAGJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CCC6B0 (-Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CCC8B0 (-Next@CEnumFolderItems@@UAGJKPAUtagVARIANT@@PAK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IAEJABU_GUID@@PAPAX@Z @ 0x69CCCD20 (-_GetUIObjectOf@CFolderItems@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?get_Count@CFolderItems@@UAGJPAJ@Z @ 0x69CCD020 (-get_Count@CFolderItems@@UAGJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetObjectSafely@@YGJPAUIShellFolderView@@PAPAU_ITEMID_CHILD@@I@Z @ 0x69CC6183 (-GetObjectSafely@@YGJPAUIShellFolderView@@PAPAU_ITEMID_CHILD@@I@Z.c)
 *     ?_CopyItem@CFolderItems@@IAEHIPBU_ITEMID_CHILD@@@Z @ 0x69CCCA62 (-_CopyItem@CFolderItems@@IAEHIPBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_IncludeItem@CFolderItems@@IAEHPAUIShellFolder@@PAU_ITEMID_CHILD@@@Z @ 0x69CCCDF0 (-_IncludeItem@CFolderItems@@IAEHPAUIShellFolder@@PAU_ITEMID_CHILD@@@Z.c)
 */

int __thiscall CFolderItems::_EnsureItem(CFolderItems *this, INT_PTR i)
{
  int v2; // eax
  unsigned int v4; // ebx
  struct _DPA *v5; // ecx
  struct _ITEMID_CHILD *Ptr; // ecx
  int v7; // eax
  int (__thiscall *v8)(_DWORD, void *, HLOCAL *, unsigned int *); // esi
  const struct _ITEMID_CHILD **v9; // eax
  int v10; // eax
  int (__thiscall *v11)(_DWORD, void *, unsigned int *); // esi
  _DWORD *v12; // ecx
  int v13; // eax
  int v14; // eax
  INT_PTR v16; // [esp+0h] [ebp-2Ch]
  struct _ITEMID_CHILD **v17; // [esp+4h] [ebp-28h]
  unsigned int v18; // [esp+8h] [ebp-24h]
  HLOCAL hMem; // [esp+18h] [ebp-14h] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-10h] BYREF
  struct _ITEMID_CHILD *v21; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v22; // [esp+24h] [ebp-8h] BYREF

  v2 = i;
  v4 = 0;
  v5 = (struct _DPA *)*((_DWORD *)this + 11);
  if ( !v5 )
  {
    v5 = DPA_Create(0);
    *((_DWORD *)this + 11) = v5;
    v2 = i;
    if ( !v5 )
      return -2147024882;
  }
  LODWORD(v16) = v2;
  Ptr = (struct _ITEMID_CHILD *)g_pfn_DPA_GetPtr(v5, v16);
  v21 = Ptr;
  if ( Ptr )
  {
    if ( HIDWORD(i) )
      *(_DWORD *)HIDWORD(i) = Ptr;
    return v4;
  }
  if ( *((_DWORD *)this + 13) )
    return 1;
  v7 = *((_DWORD *)this + 10);
  if ( v7
    && IUnknown_QueryService(
         *(IUnknown **)(v7 + 76),
         &IID_IFolderView,
         &_GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
         &ppvOut) >= 0 )
  {
    if ( *((_DWORD *)this + 12) )
    {
      hMem = 0;
      v8 = *(int (__thiscall **)(_DWORD, void *, HLOCAL *, unsigned int *))(*(_DWORD *)ppvOut + 68);
      if ( v8(v8, ppvOut, &hMem, &v22) >= 0 )
      {
        v9 = (const struct _ITEMID_CHILD **)hMem;
        if ( hMem )
        {
          if ( v22 )
          {
            do
            {
              CFolderItems::_CopyItem((HDPA *)this, (int)v8, v4, v9[v4]);
              v9 = (const struct _ITEMID_CHILD **)hMem;
              ++v4;
            }
            while ( v4 < v22 );
          }
          LocalFree(v9);
        }
      }
      *((_DWORD *)this + 13) = 1;
      v10 = CFolderItems::_EnsureItem(this, i, (struct _ITEMID_CHILD **)HIDWORD(i));
    }
    else
    {
      v11 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 44);
      if ( v11(v11, ppvOut, &v22) < 0
        || (unsigned int)i >= v22
        || GetObjectSafely((unsigned __int16 **)&v21, (int)ppvOut, (struct IShellFolderView *)i, v17, v18) < 0
        || !CFolderItems::_CopyItem((HDPA *)this, (int)v11, i, v21) )
      {
        v4 = 1;
        goto LABEL_23;
      }
      v10 = CFolderItems::_EnsureItem(this, i, (struct _ITEMID_CHILD **)HIDWORD(i));
    }
    v4 = v10;
LABEL_23:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    return v4;
  }
  v12 = (_DWORD *)((char *)this + 56);
  if ( *((_DWORD *)this + 14)
    || (v13 = *((_DWORD *)this + 10)) != 0
    && ((*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, char *))(**(_DWORD **)(v13 + 52) + 16))(
          *(_DWORD *)(**(_DWORD **)(v13 + 52) + 16),
          *(_DWORD *)(v13 + 52),
          0,
          *((_DWORD *)this + 16),
          (char *)this + 56),
        v12 = (_DWORD *)((char *)this + 56),
        *((_DWORD *)this + 14)) )
  {
    if ( *((_DWORD *)this + 15) <= (unsigned int)i )
    {
      while ( !(*(int (__thiscall **)(_DWORD, _DWORD, int, HLOCAL *, _DWORD))(*(_DWORD *)*v12 + 12))(
                 *(_DWORD *)(*(_DWORD *)*v12 + 12),
                 *v12,
                 1,
                 &hMem,
                 0) )
      {
        v14 = *((_DWORD *)this + 10);
        if ( v14
          && CFolderItems::_IncludeItem(this, *(struct IShellFolder **)(v14 + 52), (struct _ITEMID_CHILD *)hMem)
          && DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, hMem) != -1 )
        {
          ++*((_DWORD *)this + 15);
        }
        else
        {
          CoTaskMemFree(hMem);
        }
        v12 = (_DWORD *)((char *)this + 56);
        if ( *((_DWORD *)this + 15) > (unsigned int)i )
          return CFolderItems::_EnsureItem(this, i, (struct _ITEMID_CHILD **)HIDWORD(i));
      }
      SafeRelease<IFolderFilter>((int *)this + 14);
      *((_DWORD *)this + 13) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 13) = 1;
  }
  return CFolderItems::_EnsureItem(this, i, (struct _ITEMID_CHILD **)HIDWORD(i));
}
