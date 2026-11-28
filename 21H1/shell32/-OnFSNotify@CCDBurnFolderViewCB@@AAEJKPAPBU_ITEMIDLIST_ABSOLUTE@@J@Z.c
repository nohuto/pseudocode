/*
 * XREFs of ?OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69B5E8DC
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UAGJIIJ@Z @ 0x69B5EBC0 (-RealMessage@CCDBurnFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_IsLiveFS@@YGXHPAH@Z @ 0x69A28AED (-CDBurn_IsLiveFS@@YGXHPAH@Z.c)
 *     ?GetIDListRoot@CCDBurnFolder@@QAEPBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x69B5E599 (-GetIDListRoot@CCDBurnFolder@@QAEPBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 */

int __thiscall CCDBurnFolderViewCB::OnFSNotify(
        CCDBurnFolderViewCB *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        int a4)
{
  int v5; // eax
  CCDBurnFolder *v6; // ecx
  const ITEMIDLIST *v7; // eax
  int v8; // eax
  CCDBurnFolder *v9; // ecx
  const ITEMIDLIST *IDListRoot; // eax
  int v11; // ecx
  void *v13; // [esp+Ch] [ebp-8h] BYREF

  if ( a4 == 32 || a4 == 64 )
  {
    v5 = *((_DWORD *)this + 11);
    v6 = *(CCDBurnFolder **)(v5 + 112);
    v7 = v6 ? (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(v6) : *(const ITEMIDLIST **)(v5 + 116);
    if ( ILIsEqual(v7, (LPCITEMIDLIST)*a3)
      || ((v8 = *((_DWORD *)this + 11), (v9 = *(CCDBurnFolder **)(v8 + 112)) == 0)
        ? (IDListRoot = *(const ITEMIDLIST **)(v8 + 116))
        : (IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(v9)),
          ILIsParent(IDListRoot, (LPCITEMIDLIST)*a3, 0)) )
    {
      if ( a4 != 32 || (v11 = *((_DWORD *)this + 11), v13 = 0, CDBurn_IsLiveFS(*(_DWORD *)(v11 + 120), &v13), v13) )
      {
        if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                    *((_DWORD *)this + 5),
                    &_GUID_0002df05_0000_0000_c000_000000000046,
                    &v13) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 128))(*(_DWORD *)(*(_DWORD *)v13 + 128), v13);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
      }
    }
  }
  return 0;
}
