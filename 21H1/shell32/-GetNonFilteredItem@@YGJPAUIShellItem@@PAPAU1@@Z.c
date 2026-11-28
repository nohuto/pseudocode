/*
 * XREFs of ?GetNonFilteredItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69AE1ABF
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 *     ?_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE3580 (-_OnRestoreDefault@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall GetNonFilteredItem@<eax>(void **a1@<edx>, _DWORD **a2@<ecx>, int a3@<esi>)
{
  int ParentAndChildIDListFromItem; // edi
  void *v6; // [esp+8h] [ebp-18h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-14h] BYREF
  IUnknown *punk; // [esp+10h] [ebp-10h] BYREF
  unsigned int v9; // [esp+14h] [ebp-Ch] BYREF
  int v10; // [esp+18h] [ebp-8h] BYREF

  *a1 = 0;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   (int)&_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
                                   &punk,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, LPVOID, int *, int))punk->__vftable[7].QueryInterface)(
                                     punk->__vftable[7].QueryInterface,
                                     punk,
                                     pv,
                                     &v10,
                                     a3);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      if ( v10 == 2 )
      {
        ParentAndChildIDListFromItem = 0;
        if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, LPVOID, _DWORD, GUID *, void **))punk->__vftable[1].Release)(
               punk->__vftable[1].Release,
               punk,
               pv,
               0,
               &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v6) < 0 )
          goto LABEL_9;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 36))(
               *(_DWORD *)(*(_DWORD *)v6 + 36),
               v6,
               &v9) >= 0
          && (v9 & 1) != 0 )
        {
          ParentAndChildIDListFromItem = -2147467259;
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        if ( ParentAndChildIDListFromItem >= 0 )
LABEL_9:
          ParentAndChildIDListFromItem = SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1);
      }
      else
      {
        ParentAndChildIDListFromItem = -2147467259;
      }
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    CoTaskMemFree(pv);
  }
  return ParentAndChildIDListFromItem;
}
