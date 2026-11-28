/*
 * XREFs of ?FoundItem@CVerbWalkCallback@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A98730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPerceivedType@@YG?AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A5A1BB (-GetPerceivedType@@YG-AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     _anonymous_namespace_::IsItemPlayable @ 0x69A9A8D8 (_anonymous_namespace_--IsItemPlayable.c)
 */

HRESULT __stdcall CVerbWalkCallback::FoundItem(CVerbWalkCallback *this, IShellFolder *psfParent, LPCITEMIDLIST pidl)
{
  HRESULT v3; // esi
  int v5; // [esp-4h] [ebp-2Ch]
  void *ppvItem[5]; // [esp+14h] [ebp-14h] BYREF

  if ( (*((_DWORD *)this + 2) & 0x8000) != 0 && *((_DWORD *)this + 3) )
    return -2147467259;
  ppvItem[0] = 0;
  ppvItem[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppvItem);
  v3 = SHCreateItemWithParent(0, psfParent, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppvItem);
  if ( v3 >= 0 )
  {
    v5 = *((_DWORD *)this + 2);
    GetPerceivedType(psfParent, (int)pidl);
    v3 = 0;
    if ( (unsigned __int8)anonymous_namespace_::IsItemPlayable(v5) )
    {
      if ( (*((_DWORD *)this + 2) & 0x8000) != 0 )
        *((_DWORD *)this + 3) = 1;
    }
    else
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppvItem);
  return v3;
}
