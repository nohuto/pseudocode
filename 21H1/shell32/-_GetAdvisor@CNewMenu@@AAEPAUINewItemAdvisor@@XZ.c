/*
 * XREFs of ?_GetAdvisor@CNewMenu@@AAEPAUINewItemAdvisor@@XZ @ 0x69C7AA63
 * Callers:
 *     ?_FullIDListFromRelName@CNewMenu@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7A986 (-_FullIDListFromRelName@CNewMenu@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETIME@@@Z @ 0x69C7B32E (-_GetPropertiesToApply@CNewMenu@@AAEPAUIPropertyChangeArray@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_FILETI.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct INewItemAdvisor *__thiscall CNewMenu::_GetAdvisor(CNewMenu *this)
{
  const ITEMIDLIST *v2; // [esp-10h] [ebp-20h]
  int v3; // [esp+4h] [ebp-Ch] BYREF
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  v2 = (const ITEMIDLIST *)*((_DWORD *)this + 10);
  v3 = 0;
  if ( SHBindToObject(0, v2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD, GUID *, int *))(*(_DWORD *)ppv + 32))(
      *(_DWORD *)(*(_DWORD *)ppv + 32),
      ppv,
      0,
      &_GUID_24d16ee5_10f5_4de3_8766_d23779ba7a6d,
      &v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return (struct INewItemAdvisor *)v3;
}
