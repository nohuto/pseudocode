/*
 * XREFs of ?_GetPublishedItemCount@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAK@Z @ 0x69B8EA2A
 * Callers:
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall _GetPublishedItemCount(int a1, int a2, _DWORD *a3)
{
  int result; // eax
  int v4; // edx

  result = -2147467259;
  *a3 = 0;
  if ( !a2 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 36))(*(_DWORD *)(*(_DWORD *)a1 + 36), a1, a3);
  v4 = a2 - 1;
  if ( !v4 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 20))(*(_DWORD *)(*(_DWORD *)a1 + 20), a1, a3);
  if ( v4 == 1 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 52))(*(_DWORD *)(*(_DWORD *)a1 + 52), a1, a3);
  return result;
}
