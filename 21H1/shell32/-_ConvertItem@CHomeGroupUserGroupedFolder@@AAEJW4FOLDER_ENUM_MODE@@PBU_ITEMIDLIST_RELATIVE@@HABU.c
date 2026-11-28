/*
 * XREFs of ?_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C48CBA
 * Callers:
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C46980 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetNavigationEnumItem@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C474A0 (-GetNavigationEnumItem@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPA.c)
 *     ?GetViewResultEnumItem@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C47F00 (-GetViewResultEnumItem@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReparseRelativeIDListFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellItem@@W4ReparseRelativeIdListFlags@@ABU_GUID@@PAPAX@Z @ 0x69C40B6B (-ReparseRelativeIDListFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellItem@@W4.c)
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CHomeGroupUserGroupedFolder::_ConvertItem(
        const ITEMIDLIST **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        ITEMIDLIST *a3,
        int a4,
        const struct _GUID *a5,
        void **a6)
{
  int v7; // edi
  int v8; // ecx
  const struct _ITEMIDLIST_RELATIVE *v10; // [esp+0h] [ebp-24h]
  struct _ITEMIDLIST_ABSOLUTE **v11; // [esp+4h] [ebp-20h]
  IUnknown *punk; // [esp+18h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-8h] BYREF

  *a6 = 0;
  if ( a2 || !a3 || !a3->mkid.cb )
  {
    v7 = CHomeGroupUserGroupedFolder::_ConvertIDListType((CHomeGroupUserGroupedFolder *)this, a2, 0, (void **)&pidl);
    if ( v7 < 0 )
      return v7;
    if ( a3 && a3->mkid.cb )
    {
      v7 = (int)ReparseRelativeIDListFromFolder(
                  this != 0 ? (_DWORD **)this + 3 : 0,
                  &a3->mkid.cb,
                  (void *)pidl,
                  a4 != 0,
                  v8,
                  (void **)&punk);
      if ( v7 < 0 )
      {
LABEL_12:
        (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
          *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
          pidl);
        return v7;
      }
      IUnknown_Set((IUnknown **)&pidl, punk);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    v7 = (**(int (__thiscall ***)(_DWORD, LPCITEMIDLIST, const struct _GUID *, void **))&pidl->mkid.cb)(
           **(_DWORD **)&pidl->mkid.cb,
           pidl,
           a5,
           a6);
    goto LABEL_12;
  }
  v7 = SHILCombine(a3, this[15], (const struct _ITEMIDLIST_ABSOLUTE *)&pidl, v10, v11);
  if ( v7 >= 0 )
  {
    v7 = SHCreateItemFromIDList(pidl, a5, a6);
    CoTaskMemFree((LPVOID)pidl);
  }
  return v7;
}
