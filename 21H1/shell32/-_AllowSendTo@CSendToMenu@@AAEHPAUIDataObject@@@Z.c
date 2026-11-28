/*
 * XREFs of ?_AllowSendTo@CSendToMenu@@AAEHPAUIDataObject@@@Z @ 0x69C6D59C
 * Callers:
 *     ?Initialize@CSendToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C6CA50 (-Initialize@CSendToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromDataObject@16 @ 0x699607A0 (_SHGetItemFromDataObject@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge CSendToMenu::_AllowSendTo@<eax>(int a1@<esi>, struct IDataObject *pdtobj)
{
  BOOL v3; // ebx
  void *ppv; // [esp+4h] [ebp-Ch] BYREF
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v3 = 1;
  if ( SHGetItemFromDataObject(pdtobj, DOGIF_TRAVERSE_LINK, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &BHID_AssociationArray,
           &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v6,
           a1) >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, int, const wchar_t *))(*(_DWORD *)v6 + 24))(
             *(_DWORD *)(*(_DWORD *)v6 + 24),
             v6,
             17760256,
             L"NoSendTo") < 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
