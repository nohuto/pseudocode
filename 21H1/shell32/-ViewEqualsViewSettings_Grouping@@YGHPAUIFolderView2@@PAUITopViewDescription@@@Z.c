/*
 * XREFs of ?ViewEqualsViewSettings_Grouping@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE29D0
 * Callers:
 *     ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED (-ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TopViewDescription_GetGroupByProperty@@YGJPAUITopViewDescription@@PAUIShellItem@@PAU_tagpropertykey@@PAH@Z @ 0x69A5AFFE (-TopViewDescription_GetGroupByProperty@@YGJPAUITopViewDescription@@PAUIShellItem@@PAU_tagpropert.c)
 */

int __fastcall ViewEqualsViewSettings_Grouping(IUnknown *a1, int a2)
{
  IUnknown_vtbl *v3; // esi
  int v4; // edi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // ecx
  struct _tagpropertykey *v7; // [esp+0h] [ebp-48h]
  int *v8; // [esp+4h] [ebp-44h]
  void *ppv; // [esp+10h] [ebp-38h] BYREF
  _BYTE v11[20]; // [esp+14h] [ebp-34h] BYREF
  unsigned int v12[5]; // [esp+28h] [ebp-20h] BYREF
  struct IShellItem v13; // [esp+3Ch] [ebp-Ch] BYREF
  struct IShellItemVtbl *v14; // [esp+40h] [ebp-8h] BYREF

  qmemcpy(v12, &PKEY_Null, sizeof(v12));
  qmemcpy(v11, &PKEY_Null, sizeof(v11));
  v3 = a1->__vftable;
  v4 = 0;
  QueryInterface = a1->__vftable[6].QueryInterface;
  v14 = 0;
  v13.lpVtbl = 0;
  ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *, struct IShellItemVtbl **))v3[6].QueryInterface)(
    QueryInterface,
    a1,
    v12,
    &v14);
  if ( SHGetItemFromObject(a1, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    TopViewDescription_GetGroupByProperty((int)ppv, a2, (struct ITopViewDescription *)v11, &v13, v7, v8);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( operator==(v12, v11) && (operator==(v12, &PKEY_Null) || v14 == v13.lpVtbl) )
    return 1;
  return v4;
}
