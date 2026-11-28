/*
 * XREFs of ?get_GetLink@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC85F0
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 *     ?CShortcut_CreateIDispatch@@YGJPAUHWND__@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIDispatch@@@Z @ 0x69CCD2BA (-CShortcut_CreateIDispatch@@YGJPAUHWND__@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIDispatch@@@Z.c)
 */

int __userpurge CFolderItem::get_GetLink@<eax>(
        const struct _ITEMID_CHILD *a1@<ebx>,
        CFolderItem *this,
        struct IDispatch **a3)
{
  int result; // eax
  int v4; // ecx
  struct IUnknown **v5; // [esp-4h] [ebp-Ch]
  struct IDispatch **v6; // [esp+0h] [ebp-8h]

  if ( !a3 )
    return -2147024809;
  *a3 = 0;
  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  v4 = *((_DWORD *)this + 11);
  if ( !*((_DWORD *)this + 3) || (result = *(_DWORD *)(v4 + 12) != 0 ? 0x80070005 : 0, !*(_DWORD *)(v4 + 12)) )
  {
    result = CShortcut_CreateIDispatch(*((HWND *)this + 12), (struct IShellFolder *)a3, a1, v6);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 3) )
        return MakeSafeForScripting(v5);
    }
  }
  return result;
}
