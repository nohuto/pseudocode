/*
 * XREFs of ?get_Target@CShortcut@@UAGJPAPAUFolderItem@@@Z @ 0x69CCD810
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

int __userpurge CShortcut::get_Target@<eax>(int a1@<esi>, CShortcut *this, struct FolderItem **a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int *); // ecx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // [esp+0h] [ebp-10h]
  struct FolderItem **v6; // [esp+4h] [ebp-Ch]
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF

  if ( !a3 )
    return -2147024809;
  *a3 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 10) + 16);
  if ( v4(v4, *((_DWORD *)this + 10), &v7) )
    return -2147467259;
  result = CFolderItem_CreateFromIDList((ITEMIDLIST *)v7, 0, a1, (void **)a3, v5, v6);
  if ( result >= 0 )
  {
    if ( *((_DWORD *)this + 2) )
      return MakeSafeForScripting(a3);
  }
  return result;
}
