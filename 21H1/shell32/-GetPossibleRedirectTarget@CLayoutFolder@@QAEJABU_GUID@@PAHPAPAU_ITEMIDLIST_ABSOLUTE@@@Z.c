/*
 * XREFs of ?GetPossibleRedirectTarget@CLayoutFolder@@QAEJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B1408D
 * Callers:
 *     ?GetPossibleRedirectTarget@CLayoutDefinition@@UAGJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B14070 (-GetPossibleRedirectTarget@CLayoutDefinition@@UAGJABU_GUID@@PAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1 (-_EnsureOwnProperties@CLayoutFolder@@AAEJXZ.c)
 *     ?_ShouldRedirect@CLayoutFolder@@AAEJABU_GUID@@PAH@Z @ 0x69B16701 (-_ShouldRedirect@CLayoutFolder@@AAEJABU_GUID@@PAH@Z.c)
 */

HRESULT __thiscall CLayoutFolder::GetPossibleRedirectTarget(
        const ITEMIDLIST **this,
        const struct _GUID *a2,
        int *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  HRESULT ShouldRedirect; // edi
  ITEMIDLIST *v6; // ecx
  const struct _ITEMIDLIST_RELATIVE *v8; // [esp+0h] [ebp-1Ch]
  struct _ITEMIDLIST_ABSOLUTE **v9; // [esp+4h] [ebp-18h]
  void *ppv; // [esp+10h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF

  pv = a3;
  *a4 = 0;
  ShouldRedirect = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( ShouldRedirect >= 0 )
  {
    ShouldRedirect = CLayoutFolder::_ShouldRedirect((CLayoutFolder *)this, a2, (int *)pv);
    if ( ShouldRedirect >= 0 )
    {
      if ( *(_DWORD *)pv )
      {
        v6 = (ITEMIDLIST *)this[689];
        if ( *((_WORD *)this + 321) )
        {
          ShouldRedirect = SHBindToObject(0, v6, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
          if ( ShouldRedirect >= 0 )
          {
            ShouldRedirect = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, char *, _DWORD, LPVOID *, _DWORD))(*(_DWORD *)ppv + 12))(
                               *(_DWORD *)(*(_DWORD *)ppv + 12),
                               ppv,
                               0,
                               0,
                               (char *)this + 642,
                               0,
                               &pv,
                               0);
            if ( ShouldRedirect >= 0 )
            {
              ShouldRedirect = SHILCombine(
                                 (const ITEMIDLIST *)pv,
                                 this[689],
                                 (const struct _ITEMIDLIST_ABSOLUTE *)a4,
                                 v8,
                                 v9);
              CoTaskMemFree(pv);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
        }
        else
        {
          return SHILClone(a4, &v6->mkid.cb, (int)a4);
        }
      }
    }
  }
  return ShouldRedirect;
}
