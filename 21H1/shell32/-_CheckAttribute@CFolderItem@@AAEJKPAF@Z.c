/*
 * XREFs of ?_CheckAttribute@CFolderItem@@AAEJKPAF@Z @ 0x69CC820D
 * Callers:
 *     ?get_IsBrowsable@CFolderItem@@UAGJPAF@Z @ 0x69CC8660 (-get_IsBrowsable@CFolderItem@@UAGJPAF@Z.c)
 *     ?get_IsFileSystem@CFolderItem@@UAGJPAF@Z @ 0x69CC8680 (-get_IsFileSystem@CFolderItem@@UAGJPAF@Z.c)
 *     ?get_IsFolder@CFolderItem@@UAGJPAF@Z @ 0x69CC86A0 (-get_IsFolder@CFolderItem@@UAGJPAF@Z.c)
 *     ?get_IsLink@CFolderItem@@UAGJPAF@Z @ 0x69CC86C0 (-get_IsLink@CFolderItem@@UAGJPAF@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFolderItem::_CheckAttribute(CFolderItem *this, unsigned int a2, __int16 *a3)
{
  __int16 v4; // di
  int result; // eax
  int v6; // ecx
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF

  v4 = 0;
  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  v6 = *((_DWORD *)this + 11);
  if ( !*((_DWORD *)this + 3) || (result = *(_DWORD *)(v6 + 12) != 0 ? 0x80070005 : 0, !*(_DWORD *)(v6 + 12)) )
  {
    v7 = a2;
    result = (*(int (__thiscall **)(_DWORD, _DWORD, int, char *, unsigned int *))(**(_DWORD **)(v6 + 52) + 36))(
               *(_DWORD *)(**(_DWORD **)(v6 + 52) + 36),
               *(_DWORD *)(v6 + 52),
               1,
               (char *)this + 48,
               &v7);
    if ( result >= 0 && (a2 & v7) != 0 )
      v4 = -1;
    *a3 = v4;
  }
  return result;
}
