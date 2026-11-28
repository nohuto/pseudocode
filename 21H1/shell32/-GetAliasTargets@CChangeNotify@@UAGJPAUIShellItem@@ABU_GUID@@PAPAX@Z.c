/*
 * XREFs of ?GetAliasTargets@CChangeNotify@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AB3590
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CChangeNotify::GetAliasTargets(
        CChangeNotify *this,
        IUnknown *punk,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  int v5; // esi
  int *v7; // [esp+Ch] [ebp-1Ch] BYREF
  int v8; // [esp+10h] [ebp-18h]
  unsigned int v9; // [esp+14h] [ebp-14h]
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-10h] BYREF
  void *ppv; // [esp+1Ch] [ebp-Ch] BYREF
  void *v12; // [esp+20h] [ebp-8h] BYREF

  *a4 = 0;
  v9 = (unsigned int)a3;
  v4 = CShellItemArrayAsCollection_CreateInstance(0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v12);
  if ( v4 >= 0 )
  {
    v4 = SHGetIDListFromObject(punk, &ppidl);
    if ( v4 >= 0 )
    {
      v8 = 0;
      v7 = (int *)((char *)this + 32);
      while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v7) )
      {
        if ( v8 )
          v5 = v8 + 4;
        else
          v5 = 0;
        if ( ILIsEqualIncludingHiddenEx(ppidl, *(const ITEMIDLIST **)(v5 + 56), -2) )
        {
          if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v5 + 4), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v12 + 20))(
              *(_DWORD *)(*(_DWORD *)v12 + 20),
              v12,
              ppv);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
        }
      }
      v4 = (**(int (__thiscall ***)(_DWORD, void *, unsigned int, void **))v12)(**(_DWORD **)v12, v12, v9, a4);
      CoTaskMemFree(ppidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v4;
}
