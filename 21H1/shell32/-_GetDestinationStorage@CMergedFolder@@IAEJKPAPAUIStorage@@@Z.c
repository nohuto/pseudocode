/*
 * XREFs of ?_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z @ 0x69B66DE4
 * Callers:
 *     ?_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z @ 0x69B66DE4 (-_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z.c)
 *     ?_StgCreate@CMergedFolder@@EAEJPBU_ITEMID_CHILD@@KABU_GUID@@PAPAX@Z @ 0x69B67C20 (-_StgCreate@CMergedFolder@@EAEJPBU_ITEMID_CHILD@@KABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     BindCtx_SetMode_6 @ 0x69B32DA7 (BindCtx_SetMode_6.c)
 *     ?_FindNamespace@CMergedFolder@@IAEJKKIPAPAVCMergedFldrNamespace@@@Z @ 0x69B66836 (-_FindNamespace@CMergedFolder@@IAEJKKIPAPAVCMergedFldrNamespace@@@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z @ 0x69B66DE4 (-_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z.c)
 */

HRESULT __thiscall CMergedFolder::_GetDestinationStorage(CMergedFolder *this, unsigned int a2, struct IStorage **a3)
{
  int Namespace; // esi
  LPCITEMIDLIST *Ptr; // ebx
  HRESULT DestinationStorage; // edi
  int v7; // ecx
  CMergedFolder *v8; // ecx
  const struct _ITEMID_CHILD *ID; // eax
  INT_PTR v11; // [esp+18h] [ebp-234h]
  void *ppv; // [esp+30h] [ebp-21Ch] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+34h] [ebp-218h] BYREF
  int v15; // [esp+38h] [ebp-214h] BYREF
  WCHAR pszBuf[262]; // [esp+3Ch] [ebp-210h] BYREF

  *a3 = 0;
  Namespace = CMergedFolder::_FindNamespace(
                (HDPA *)this,
                0x100u,
                0x100u,
                (unsigned int)this,
                (struct CMergedFldrNamespace **)&ppv);
  if ( Namespace >= 0 )
  {
    Ptr = (LPCITEMIDLIST *)ppv;
    goto LABEL_8;
  }
  if ( *((_DWORD *)this + 12) )
  {
    LODWORD(v11) = 0;
    Ptr = (LPCITEMIDLIST *)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v11);
  }
  else
  {
    Ptr = 0;
  }
  DestinationStorage = Ptr == 0 ? Namespace : 0;
  if ( DestinationStorage >= 0 )
  {
LABEL_8:
    DestinationStorage = SHBindToFolderIDListParentEx(
                           0,
                           Ptr[5],
                           0,
                           &_GUID_000214e6_0000_0000_c000_000000000046,
                           &ppv,
                           &ppidlLast);
    if ( DestinationStorage >= 0 )
    {
      v15 = 0x1000000;
      DestinationStorage = (*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, int *))(*(_DWORD *)ppv + 36))(
                             *(_DWORD *)(*(_DWORD *)ppv + 36),
                             ppv,
                             1,
                             &ppidlLast,
                             &v15);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      if ( DestinationStorage >= 0 )
      {
        DestinationStorage = BindCtx_SetMode_6(v7, a2, (LPBC *)&ppv);
        if ( DestinationStorage >= 0 )
        {
          DestinationStorage = SHBindToObject(
                                 0,
                                 Ptr[5],
                                 (IBindCtx *)ppv,
                                 &_GUID_0000000b_0000_0000_c000_000000000046,
                                 (void **)a3);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          if ( DestinationStorage >= 0 )
            return DestinationStorage;
        }
      }
    }
  }
  v8 = (CMergedFolder *)*((_DWORD *)this + 20);
  if ( v8 )
  {
    DestinationStorage = CMergedFolder::_GetDestinationStorage(v8, a2, (struct IStorage **)&ppv);
    if ( DestinationStorage >= 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 11));
      DestinationStorage = DisplayNameOfW(
                             *((CControlPanelCategoryFolder **)this + 20),
                             ID,
                             CPVIEW_CATEGORY,
                             pszBuf,
                             0x104u);
      if ( DestinationStorage >= 0 )
        DestinationStorage = (*(int (__thiscall **)(_DWORD, void *, WCHAR *, int, _DWORD, _DWORD, struct IStorage **))(*(_DWORD *)ppv + 20))(
                               *(_DWORD *)(*(_DWORD *)ppv + 20),
                               ppv,
                               pszBuf,
                               2,
                               0,
                               0,
                               a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return DestinationStorage;
}
