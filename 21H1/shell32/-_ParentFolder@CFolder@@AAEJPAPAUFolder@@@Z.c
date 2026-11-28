/*
 * XREFs of ?_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z @ 0x69CCBD8C
 * Callers:
 *     ?get_ParentFolder@CFolder@@UAGJPAPAUFolder@@@Z @ 0x69CCBF40 (-get_ParentFolder@CFolder@@UAGJPAPAUFolder@@@Z.c)
 *     ?get_Self@CFolder@@UAGJPAPAUFolderItem@@@Z @ 0x69CCBF70 (-get_Self@CFolder@@UAGJPAPAUFolderItem@@@Z.c)
 * Callees:
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69CCAD2B (-CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

int __userpurge CFolder::_ParentFolder@<eax>(CFolder *this@<ecx>, const struct _GUID *a2@<esi>, struct Folder **a3)
{
  unsigned __int16 *v4; // ecx
  int SafeForScripting; // esi
  struct IUnknown **v8; // [esp-4h] [ebp-10h]
  void **v9; // [esp+0h] [ebp-Ch]
  LPITEMIDLIST pidl; // [esp+8h] [ebp-4h] BYREF

  *a3 = 0;
  v4 = (unsigned __int16 *)*((_DWORD *)this + 16);
  if ( !v4 || !*v4 )
    return 1;
  SafeForScripting = SHILClone(&pidl, v4, (int)a2);
  if ( SafeForScripting >= 0 )
  {
    ILRemoveLastID(pidl);
    SafeForScripting = CFolder_Create(
                         pidl,
                         *((HWND *)this + 18),
                         0,
                         &_GUID_bbcbde60_c3ff_11ce_8350_444553540000,
                         (struct IShellFolder *)a3,
                         a2,
                         v9);
    if ( SafeForScripting >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a3, *((IUnknown **)this + 11));
      if ( *((_DWORD *)this + 3) )
        SafeForScripting = MakeSafeForScripting(v8);
    }
    CoTaskMemFree(pidl);
  }
  return SafeForScripting;
}
