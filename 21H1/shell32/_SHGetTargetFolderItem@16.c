/*
 * XREFs of _SHGetTargetFolderItem@16 @ 0x69CB33A4
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     _SHGetTargetFolderIDList@12 @ 0x698F094E (_SHGetTargetFolderIDList@12.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void *__thiscall SHGetTargetFolderItem(IUnknown *this, int a2, void **ppv)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-14h] BYREF
  LPCITEMIDLIST pidl[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  ppidl = 0;
  *ppv = 0;
  v3 = (void *)SHGetIDListFromObject(this, &ppidl);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    pidl[0] = 0;
    v4 = SHGetTargetFolderIDList(ppidl, pidl, 1);
    if ( (int)v4 >= 0
      && (v4 = (void *)SHCreateItemFromIDList(pidl[0], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv), (int)v4 >= 0) )
    {
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\idllib.cpp", v4, v6, v7, v8);
    }
    v11 = 1;
    CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)pidl);
    v11 = -1;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\idllib.cpp", v3, v6, v7, v8);
  }
  v11 = 3;
  CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&ppidl);
  return v4;
}
