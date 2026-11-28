/*
 * XREFs of ?SaveChanges_Stacking@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE22FD
 * Callers:
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z @ 0x69947397 (-GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall SaveChanges_Stacking(IUnknown *a1, int a2)
{
  struct IShellFolder *v3; // [esp+0h] [ebp-28h]
  struct _tagpropertykey *v4; // [esp+4h] [ebp-24h]
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-1Ch] BYREF
  unsigned int v6[5]; // [esp+10h] [ebp-18h] BYREF

  qmemcpy(v6, &PKEY_Null, sizeof(v6));
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(0, ppidl, (const struct _ITEMIDLIST_ABSOLUTE *)v6, v3, v4);
    CoTaskMemFree(ppidl);
  }
  (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 80))(*(_DWORD *)(*(_DWORD *)a2 + 80), a2, v6);
}
