/*
 * XREFs of ?_ReInitialize@CDefView@@AAEJXZ @ 0x69A50C09
 * Callers:
 *     ?NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0F750 (-NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x699479BD (BindCtx_CreateWithObjectParam_0.c)
 *     ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39 (-IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall CDefView::_ReInitialize@<eax>(CDefView *this@<ecx>, int a2@<esi>)
{
  HRESULT v3; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v4; // edx
  _DWORD **v5; // ecx
  void *v7; // [esp-4h] [ebp-24h]
  IUnknown *v8; // [esp-4h] [ebp-24h]
  IBindCtx *ppbc; // [esp+8h] [ebp-18h] BYREF
  void *v10; // [esp+Ch] [ebp-14h] BYREF
  void *ppv; // [esp+10h] [ebp-10h] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-Ch] BYREF
  IUnknown *punk; // [esp+18h] [ebp-8h] BYREF

  v3 = BindCtx_CreateWithObjectParam_0((int)this, *((_DWORD *)this + 19), &ppbc);
  if ( v3 >= 0 )
  {
    v3 = SHBindToFolderIDListParentEx(
           0,
           *((LPCITEMIDLIST *)this + 102),
           ppbc,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &ppv,
           &ppidlLast);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, IBindCtx *, GUID *, void **, int))(*(_DWORD *)ppv + 20))(
             *(_DWORD *)(*(_DWORD *)ppv + 20),
             ppv,
             ppidlLast,
             ppbc,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v10,
             a2);
      if ( v3 >= 0 )
      {
        v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, IUnknown **))v10)(
               **(_DWORD **)v10,
               v10,
               &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               &punk);
        if ( v3 >= 0 )
        {
          v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, LPCITEMIDLIST *))punk->QueryInterface)(
                 punk->QueryInterface,
                 punk,
                 &_GUID_000214e6_0000_0000_c000_000000000046,
                 &ppidlLast);
          if ( v3 >= 0 )
          {
            v3 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, char *))punk->__vftable[8].AddRef)(
                   punk->__vftable[8].AddRef,
                   punk,
                   (char *)this + 564);
            if ( v3 >= 0 )
            {
              v3 = 0;
              SafeRelease<IFolderFilter>((int *)this + 161);
              SafeRelease<IFolderFilter>((int *)this + 162);
              SafeRelease<IFolderFilter>((int *)this + 163);
              v7 = (void *)*((_DWORD *)this + 164);
              *((_DWORD *)this + 132) = 0;
              *((_DWORD *)this + 167) = 0;
              LocalFree(v7);
              v8 = (IUnknown *)ppv;
              *((_DWORD *)this + 164) = 0;
              IUnknown_Set((IUnknown **)this + 76, v8);
              IUnknown_Set((IUnknown **)this + 77, (IUnknown *)ppidlLast);
              IUnknown_Set((IUnknown **)this + 78, punk);
              v4 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)this + 102);
              v5 = (_DWORD **)*((_DWORD *)this + 211);
              ++*((_DWORD *)this + 223);
              IUnknown_SetIDList(v5, v4);
              --*((_DWORD *)this + 223);
              *((_DWORD *)this + 126) = 1;
            }
            (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&ppidlLast->mkid.cb + 8))(
              *(_DWORD *)(*(_DWORD *)&ppidlLast->mkid.cb + 8),
              ppidlLast);
          }
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IBindCtx *))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v3;
}
