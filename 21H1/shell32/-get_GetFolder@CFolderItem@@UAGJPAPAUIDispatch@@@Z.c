/*
 * XREFs of ?get_GetFolder@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC8580
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69CCAD2B (-CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

int __userpurge CFolderItem::get_GetFolder@<eax>(
        const struct _GUID *a1@<ebx>,
        CFolderItem *this,
        struct IDispatch **a3)
{
  int result; // eax
  int v4; // ecx
  struct IUnknown **v5; // [esp-4h] [ebp-Ch]
  void **v6; // [esp+0h] [ebp-8h]

  if ( !a3 )
    return -2147024809;
  *a3 = 0;
  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  v4 = *((_DWORD *)this + 11);
  if ( !*((_DWORD *)this + 3) || (result = *(_DWORD *)(v4 + 12) != 0 ? 0x80070005 : 0, !*(_DWORD *)(v4 + 12)) )
  {
    result = CFolder_Create(
               *(HWND *)(v4 + 52),
               (const struct _ITEMIDLIST_RELATIVE *)&_GUID_00020400_0000_0000_c000_000000000046,
               (struct IShellFolder *)a3,
               a1,
               v6);
    if ( result >= 0 )
    {
      if ( *((_DWORD *)this + 3) )
        return MakeSafeForScripting(v5);
    }
  }
  return result;
}
