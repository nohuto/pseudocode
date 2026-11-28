/*
 * XREFs of ?GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z @ 0x69947397
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?ChangesMatchPrimaryKey@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE1609 (-ChangesMatchPrimaryKey@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Stacking@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE22FD (-SaveChanges_Stacking@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2BFC (-ViewEqualsViewSettings_Stacking@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z @ 0x69C28CE5 (-Initialize@CEnumTask@@QAEJPBUENUM_TASK_INIT_DATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetStackedKeyFromIDList@<eax>(
        _DWORD **a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        struct IShellFolder *a4,
        struct _tagpropertykey *a5)
{
  HRESULT v5; // eax
  int v6; // edi
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  qmemcpy(a3, &PKEY_Null, 0x14u);
  if ( a1 )
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &ppv);
  else
    v5 = SHBindToObject(0, a2, 0, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)ppv + 100))(
           *(_DWORD *)(*(_DWORD *)ppv + 100),
           ppv,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
