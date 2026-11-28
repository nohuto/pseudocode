/*
 * XREFs of ?ReparseRelativeIDListFromFolder@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellItem@@W4ReparseRelativeIdListFlags@@ABU_GUID@@PAPAX@Z @ 0x69C40B6B
 * Callers:
 *     ?ReparseItemFromFolderItem@@YGJPAUIShellItem@@0HABU_GUID@@PAPAX@Z @ 0x69C40A20 (-ReparseItemFromFolderItem@@YGJPAUIShellItem@@0HABU_GUID@@PAPAX@Z.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU_GUID@@PAPAX@Z @ 0x69C48CBA (-_ConvertItem@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@HABU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReparseRelativeIDListAndCreateItem@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@ABU_GUID@@PAPAX@Z @ 0x69C40AD5 (-ReparseRelativeIDListAndCreateItem@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@0W4ReparseRela.c)
 */

void *__fastcall ReparseRelativeIDListFromFolder(
        _DWORD **a1,
        unsigned __int16 *a2,
        void *a3,
        char a4,
        int a5,
        void **a6)
{
  int (__thiscall *v6)(_DWORD, void *, _DWORD, const GUID *, GUID *, IShellFolder **); // esi
  int v7; // ecx
  void *Item; // esi
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  IShellFolder *v15[5]; // [esp+1Ch] [ebp-14h] BYREF

  v15[0] = 0;
  *a6 = 0;
  v15[4] = 0;
  v6 = *(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, IShellFolder **))(*(_DWORD *)a3 + 12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
  Item = (void *)v6(v6, a3, 0, &BHID_SFObject, &_GUID_000214e6_0000_0000_c000_000000000046, v15);
  if ( (int)Item >= 0 && (Item = (void *)ReparseRelativeIDListAndCreateItem(a1, a2, v15[0], a4, v7, a6), (int)Item >= 0) )
    Item = 0;
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ReparseHelpers.h",
      Item,
      v10,
      v11,
      v12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
  return Item;
}
