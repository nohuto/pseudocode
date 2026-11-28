/*
 * XREFs of ?RebuildMatchedFilterIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69CB4E85
 * Callers:
 *     ?ModifyOrRemoveFilterHelper@@YGJPAU_ITEMIDLIST_ABSOLUTE@@PAUIFilterCondition@@PAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PAPAU1@@Z @ 0x69CB4DB6 (-ModifyOrRemoveFilterHelper@@YGJPAU_ITEMIDLIST_ABSOLUTE@@PAUIFilterCondition@@PAV-$CDPA@U_ITEMID.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall RebuildMatchedFilterIDList(LPCITEMIDLIST pidl, void *a2, int a3, struct _ITEMIDLIST_ABSOLUTE *a4)
{
  HRESULT v5; // edi
  PVOID Ptr; // eax
  struct _DPA *v7; // eax
  int v8; // ecx
  const ITEMIDLIST *v9; // eax
  INT_PTR v11; // [esp-4h] [ebp-38h]
  const struct _ITEMIDLIST_RELATIVE *v12; // [esp+0h] [ebp-34h]
  struct _ITEMIDLIST_ABSOLUTE **v13; // [esp+4h] [ebp-30h]
  void *ppv; // [esp+14h] [ebp-20h] BYREF
  LPVOID pv; // [esp+18h] [ebp-1Ch] BYREF
  unsigned int v17[5]; // [esp+1Ch] [ebp-18h] BYREF

  pv = a2;
  *(_DWORD *)a4 = 0;
  v5 = SHBindToObject(0, pidl, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
  if ( v5 >= 0 )
  {
    if ( a3 )
    {
      LODWORD(v11) = 0;
      Ptr = g_pfn_DPA_GetPtr(*(HDPA *)pv, v11);
      v5 = (*(int (__thiscall **)(_DWORD, void *, PVOID, int, LPVOID *))(*(_DWORD *)ppv + 88))(
             *(_DWORD *)(*(_DWORD *)ppv + 88),
             ppv,
             Ptr,
             a3,
             &pv);
      if ( v5 >= 0 )
      {
        v5 = SHILCombine((const ITEMIDLIST *)pv, pidl, a4, v12, v13);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v7 = *(struct _DPA **)pv;
      if ( *(_DWORD *)pv )
        v8 = *(_DWORD *)v7;
      else
        v8 = 0;
      if ( v8 == 1 )
      {
        LODWORD(v11) = 0;
        v9 = (const ITEMIDLIST *)g_pfn_DPA_GetPtr(v7, v11);
        v5 = SHBindToObject((IShellFolder *)ppv, v9, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &pv);
        if ( v5 >= 0 )
        {
          v5 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)pv + 100))(
                 *(_DWORD *)(*(_DWORD *)pv + 100),
                 pv,
                 v17);
          if ( v5 >= 0 )
            v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)ppv + 96))(
                   *(_DWORD *)(*(_DWORD *)ppv + 96),
                   ppv,
                   v17,
                   a4);
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)pv + 8))(*(_DWORD *)(*(_DWORD *)pv + 8), pv);
        }
      }
      else
      {
        v5 = SHILClone(a4, &pidl->mkid.cb, (int)pidl);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v5;
}
