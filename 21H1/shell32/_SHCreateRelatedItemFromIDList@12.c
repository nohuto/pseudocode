/*
 * XREFs of _SHCreateRelatedItemFromIDList@12 @ 0x69AD0C60
 * Callers:
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_VerifyIID@@YGJABU_GUID@@@Z @ 0x69AD0B95 (-_VerifyIID@@YGJABU_GUID@@@Z.c)
 *     ?s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AD0BC6 (-s_CreateInstance@CRelatedItem@@SGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall SHCreateRelatedItemFromIDList(const ITEMIDLIST *a1, const struct _GUID *a2, struct IShellItem *a3)
{
  int Instance; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  void **v6; // [esp+4h] [ebp-14h]
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  a3->lpVtbl = 0;
  Instance = _VerifyIID();
  if ( Instance >= 0 )
  {
    Instance = SHCreateItemFromIDList(a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( Instance >= 0 )
    {
      Instance = CRelatedItem::s_CreateInstance(a2, (struct IShellItem *)ppv, a3, v5, v6);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return Instance;
}
