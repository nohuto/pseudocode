/*
 * XREFs of ?ViewEqualsViewSettings_Stacking@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2BFC
 * Callers:
 *     ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED (-ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z @ 0x69947397 (-GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall ViewEqualsViewSettings_Stacking(IUnknown *a1, int a2)
{
  struct IShellFolder *v4; // [esp+0h] [ebp-3Ch]
  struct _tagpropertykey *v5; // [esp+4h] [ebp-38h]
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-30h] BYREF
  _BYTE v7[20]; // [esp+10h] [ebp-2Ch] BYREF
  unsigned int v8[5]; // [esp+24h] [ebp-18h] BYREF

  qmemcpy(v7, &PKEY_Null, sizeof(v7));
  qmemcpy(v8, &PKEY_Null, sizeof(v8));
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(0, ppidl, (const struct _ITEMIDLIST_ABSOLUTE *)v7, v4, v5);
    CoTaskMemFree(ppidl);
  }
  (*(void (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 76))(*(_DWORD *)(*(_DWORD *)a2 + 76), a2, v8);
  return operator==(v7, v8);
}
