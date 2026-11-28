/*
 * XREFs of ?SetIDList@CListViewHost@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C03510
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AAEXXZ @ 0x69C062B0 (-_UpdateFilterColumnUI@CListViewHost@@AAEXXZ.c)
 */

HRESULT __stdcall CListViewHost::SetIDList(CListViewHost *this, const ITEMIDLIST *a2)
{
  HRESULT v2; // edi
  void *ppv; // [esp+Ch] [ebp-14h] BYREF
  void *v5; // [esp+10h] [ebp-10h] BYREF
  IUnknown *punk; // [esp+14h] [ebp-Ch] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+18h] [ebp-8h] BYREF

  if ( !Pidl_Set((volatile __int32 *)this + 109, a2) )
    return -2147024882;
  v2 = 0;
  if ( !*((_DWORD *)this + 105) )
    goto LABEL_11;
  v2 = SHBindToFolderIDListParentEx(
         0,
         *((LPCITEMIDLIST *)this + 109),
         0,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &ppv,
         &ppidlLast);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, _DWORD, GUID *, void **))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           ppidlLast,
           0,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, IUnknown **))v5)(
             **(_DWORD **)v5,
             v5,
             &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
             &punk);
      if ( v2 >= 0 )
      {
        v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, LPCITEMIDLIST *))punk->QueryInterface)(
               punk->QueryInterface,
               punk,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &ppidlLast);
        if ( v2 >= 0 )
        {
          IUnknown_Set((IUnknown **)this + 104, (IUnknown *)ppidlLast);
          IUnknown_Set((IUnknown **)this + 105, punk);
          (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&ppidlLast->mkid.cb + 8))(
            *(_DWORD *)(*(_DWORD *)&ppidlLast->mkid.cb + 8),
            ppidlLast);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( v2 >= 0 )
LABEL_11:
      CListViewHost::_UpdateFilterColumnUI((CListViewHost *)((char *)this - 52));
  }
  return v2;
}
