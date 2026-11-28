/*
 * XREFs of ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ @ 0x69CBC1A6 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698CB5D1 (-ILIsEmpty@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     _SHGetNameFromIDList@12 @ 0x6996D4B0 (_SHGetNameFromIDList@12.c)
 *     _SHValidateUNC@12 @ 0x69AA1E30 (_SHValidateUNC@12.c)
 *     ?IsNotifiedItemValid@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBB906 (-IsNotifiedItemValid@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CheckAndReNavigateToParentTask::_GetIDList(
        LPCITEMIDLIST *this,
        struct IUnknown *punk,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  char **v4; // edi
  BOOL v5; // eax
  unsigned __int16 *v6; // ecx
  int v7; // ebx
  LPITEMIDLIST i; // edi
  unsigned __int16 *v9; // eax
  volatile __int32 *v11; // [esp+Ch] [ebp-14h]
  void *ppvOut; // [esp+10h] [ebp-10h] BYREF
  IUnknown *v13; // [esp+14h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF
  LPITEMIDLIST pidl; // [esp+1Ch] [ebp-4h] BYREF

  *a3 = 0;
  pidl = 0;
  v4 = (char **)(this + 1);
  v11 = (volatile __int32 *)(this + 1);
  v5 = ILIsEqual(this[1], this[2]);
  v6 = (unsigned __int16 *)this[2];
  if ( v5 )
  {
    v7 = SHILClone(&pidl, v6, (int)this);
    if ( (*this == (LPCITEMIDLIST)16 || *this == (LPCITEMIDLIST)4) && !IsNotifiedItemValid((ITEMIDLIST *)this[2]) )
    {
      i = pidl;
      ILRemoveLastID(pidl);
    }
    else
    {
      i = pidl;
    }
LABEL_16:
    if ( v7 >= 0 )
    {
      v7 = SHGetNameFromIDList(i, SIGDN_DESKTOPABSOLUTEPARSING, (PWSTR *)&pidl);
      if ( v7 >= 0 )
      {
        if ( !PathIsUNCW(&pidl->mkid.cb) || SHValidateUNC(0, &pidl->mkid.cb, 2u) )
        {
          *a3 = (struct _ITEMIDLIST_ABSOLUTE *)i;
          i = 0;
        }
        else
        {
          v7 = SHILCloneFirst(&i->mkid.cb, (int *)a3);
          if ( v7 >= 0
            && IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_STopLevelBrowser,
                 &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                 &ppvOut) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **))(*(_DWORD *)ppvOut + 16))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                   ppvOut,
                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &v13) >= 0 )
            {
              if ( SHGetIDListFromObject(v13, &ppidl) >= 0 )
              {
                Pidl_Set(v11, ppidl);
                CoTaskMemFree(ppidl);
              }
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v13->Release)(v13->Release, v13);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
          }
        }
        CoTaskMemFree(pidl);
      }
      CoTaskMemFree(i);
    }
    return v7;
  }
  v7 = SHILClone(&pidl, v6, (int)this);
  if ( v7 >= 0 )
  {
    v9 = _ILIsParent(&this[2]->mkid.cb, *v4, 0);
    if ( v9 && *v9 )
    {
      CoTaskMemFree(pidl);
      v7 = SHILClone(&pidl, (unsigned __int16 *)*v4, (int)this);
    }
    if ( v7 >= 0 )
    {
      for ( i = pidl; !IsNotifiedItemValid(i) && !ILIsEmpty(i); ILRemoveLastID(i) )
        ;
      goto LABEL_16;
    }
  }
  return v7;
}
