/*
 * XREFs of _SHGetTargetFolderIDList@12 @ 0x698F094E
 * Callers:
 *     ?IsIDListFolderTargetReadOnly@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F085D (-IsIDListFolderTargetReadOnly@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHBrowseForFolderA@4 @ 0x69ABE930 (_SHBrowseForFolderA@4.c)
 *     _SHBrowseForFolderW@4 @ 0x69ABEAE0 (_SHBrowseForFolderW@4.c)
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 *     _SHGetTargetFolderItem@16 @ 0x69CB33A4 (_SHGetTargetFolderItem@16.c)
 *     _SHGetTargetFolderPathW@12 @ 0x69CB3458 (_SHGetTargetFolderPathW@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _anonymous_namespace_::GetTargetIdList @ 0x698F0A7A (_anonymous_namespace_--GetTargetIdList.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?ShouldTranslateForNavigation@@YG_NPAUIShellItem@@@Z @ 0x69CB313E (-ShouldTranslateForNavigation@@YG_NPAUIShellItem@@@Z.c)
 */

void *__fastcall SHGetTargetFolderIDList(const ITEMIDLIST *a1, _DWORD *a2, char a3)
{
  void *v5; // eax
  void *v6; // esi
  LPVOID v7; // esi
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+0h] [ebp-2Ch]
  struct IShellItem *v10; // [esp+0h] [ebp-2Ch]
  struct _ITEMIDLIST_RELATIVE **v11; // [esp+4h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-28h]
  int v13; // [esp+8h] [ebp-24h]
  int v14; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v15; // [esp+14h] [ebp-18h] BYREF
  LPVOID pv; // [esp+18h] [ebp-14h] BYREF
  void *ppv[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v18; // [esp+28h] [ebp-4h]

  *a2 = 0;
  pv = 0;
  v5 = (void *)SHILClone(v9, v11);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    ppv[0] = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    v6 = (void *)SHCreateItemFromIDList(a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( (int)v6 >= 0
      && (v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)ppv[0] + 24))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                         ppv[0],
                         536936448,
                         &v14),
          (int)v6 >= 0) )
    {
      if ( (v14 & 0x20000000) != 0 || a3 && ((v14 & 0x10000) != 0 || ShouldTranslateForNavigation(v10)) )
      {
        v15 = 0;
        if ( anonymous_namespace_::GetTargetIdList(ppv[0], (unsigned int)&v15) < 0 )
        {
          v7 = pv;
        }
        else
        {
          v7 = (LPVOID)v15;
          v15 = 0;
          CoTaskMemFree(pv);
        }
        v18 = 1;
        CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&v15);
        v18 = -1;
      }
      else
      {
        v7 = pv;
      }
      pv = 0;
      *a2 = v7;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\idllib.cpp",
        v6,
        (unsigned int)v10,
        v12,
        v13);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\idllib.cpp",
      v5,
      (unsigned int)v10,
      v12,
      v13);
  }
  v18 = 3;
  CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&pv);
  return v6;
}
