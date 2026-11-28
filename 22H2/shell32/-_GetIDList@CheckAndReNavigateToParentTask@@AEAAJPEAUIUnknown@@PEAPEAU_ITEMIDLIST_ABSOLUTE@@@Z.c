/*
 * XREFs of ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053BE84
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18053C26C (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x1800270E0 (SHGetNameFromIDList.c)
 *     ILRemoveLastID @ 0x1800483A0 (ILRemoveLastID.c)
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800B6EB4 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     Pidl_Set @ 0x1800C56A0 (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SHValidateUNC @ 0x18028A840 (SHValidateUNC.c)
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053B790 (-IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::_GetIDList(
        CheckAndReNavigateToParentTask *this,
        struct IUnknown *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  volatile __int64 *v3; // rsi
  const ITEMIDLIST *v5; // rdx
  const ITEMIDLIST *v7; // rcx
  BOOL v9; // eax
  const struct _ITEMIDLIST_RELATIVE *v10; // rcx
  __int64 v11; // rdx
  HRESULT v12; // edi
  struct IBindCtx *v13; // r8
  LPITEMIDLIST i; // rbx
  unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  struct IBindCtx *v17; // r8
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp+50h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+58h] BYREF

  v3 = (volatile __int64 *)((char *)this + 8);
  *a3 = 0LL;
  v5 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  v7 = (const ITEMIDLIST *)*((_QWORD *)this + 1);
  pidl = 0LL;
  v9 = ILIsEqual(v7, v5);
  v10 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 2);
  if ( v9 )
  {
    v12 = SHILClone(v10, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( (*(_DWORD *)this == 16 || *(_DWORD *)this == 4) && !IsNotifiedItemValid(*((LPCITEMIDLIST *)this + 2), v11, v13) )
    {
      i = pidl;
      ILRemoveLastID(pidl);
    }
    else
    {
      i = pidl;
    }
LABEL_17:
    if ( v12 >= 0 )
    {
      v12 = SHGetNameFromIDList(i, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)&pidl);
      if ( v12 >= 0 )
      {
        if ( !PathIsUNCW(&pidl->mkid.cb) || SHValidateUNC(0LL, &pidl->mkid.cb, 2u) )
        {
          *a3 = (struct _ITEMIDLIST_ABSOLUTE *)i;
          i = 0LL;
        }
        else
        {
          v12 = SHILCloneFirst((const struct _ITEMIDLIST_RELATIVE *)i, a3);
          if ( v12 >= 0
            && IUnknown_QueryService(
                 a2,
                 (const GUID *const)&SID_STopLevelBrowser,
                 &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                 &ppvOut) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
                   ppvOut,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &punk) >= 0 )
            {
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                Pidl_Set(v3, ppidl);
                CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        CoTaskMemFree(pidl);
      }
      CoTaskMemFree(i);
    }
    return (unsigned int)v12;
  }
  v12 = SHILClone(v10, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v12 >= 0 )
  {
    v15 = ILIsParent(*((unsigned __int16 **)this + 2), *(unsigned __int16 **)v3, 0);
    if ( v15 && *v15 )
    {
      CoTaskMemFree(pidl);
      v12 = SHILClone(*(const struct _ITEMIDLIST_RELATIVE **)v3, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    }
    if ( v12 >= 0 )
    {
      for ( i = pidl; !IsNotifiedItemValid(i, v16, v17) && i && i->mkid.cb; ILRemoveLastID(i) )
        ;
      goto LABEL_17;
    }
  }
  return (unsigned int)v12;
}
