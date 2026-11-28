/*
 * XREFs of ?_FullIDListFromRelName@CNewMenu@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7A986
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x69A43B48 (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 *     ?_GetAdvisor@CNewMenu@@AAEPAUINewItemAdvisor@@XZ @ 0x69C7AA63 (-_GetAdvisor@CNewMenu@@AAEPAUINewItemAdvisor@@XZ.c)
 */

int __thiscall CNewMenu::_FullIDListFromRelName(
        const ITEMIDLIST **this,
        unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  HWND v3; // esi
  struct INewItemAdvisor *Advisor; // eax
  int v6; // edi
  struct IBindCtx *v7; // ecx
  int v8; // edi
  const struct _ITEMIDLIST_RELATIVE *v10; // [esp+0h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE **v11; // [esp+4h] [ebp-1Ch]
  struct INewItemAdvisor *v12; // [esp+10h] [ebp-10h]
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  void *ppv; // [esp+18h] [ebp-8h] BYREF

  v3 = (HWND)a2;
  ppv = a2;
  *a3 = 0;
  pv = 0;
  Advisor = CNewMenu::_GetAdvisor((CNewMenu *)this);
  v12 = Advisor;
  if ( Advisor )
  {
    v6 = (*(int (__thiscall **)(_DWORD, struct INewItemAdvisor *, void *, _DWORD, LPVOID *))(*(_DWORD *)Advisor + 20))(
           *(_DWORD *)(*(_DWORD *)Advisor + 20),
           Advisor,
           ppv,
           0,
           &pv);
    (*(void (__thiscall **)(_DWORD, struct INewItemAdvisor *))(*(_DWORD *)v12 + 8))(
      *(_DWORD *)(*(_DWORD *)v12 + 8),
      v12);
    if ( v6 >= 0 )
    {
LABEL_6:
      v8 = SHILCombine((const ITEMIDLIST *)pv, this[10], (const struct _ITEMIDLIST_ABSOLUTE *)a3, v10, v11);
      CoTaskMemFree(pv);
      return v8;
    }
    v3 = (HWND)ppv;
  }
  v8 = SHBindToObject(0, this[10], 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( v8 >= 0 )
  {
    v8 = ParseDisplayNameChild(
           0,
           (int)ppv,
           0,
           v3,
           v7,
           (unsigned __int16 *)&pv,
           (unsigned int *)v7,
           (struct _ITEMID_CHILD **)v10,
           (unsigned int *)v11);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    if ( v8 >= 0 )
      goto LABEL_6;
  }
  return v8;
}
