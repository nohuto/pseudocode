/*
 * XREFs of ?_GetPublishedItemAt@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@KABU_GUID@@PAPAX@Z @ 0x69B8E8C0
 * Callers:
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall _GetPublishedItemAt(int a1, int a2, unsigned int a3, int a4, _DWORD *a5)
{
  int result; // eax
  int v6; // edx

  result = -2147467259;
  *a5 = 0;
  if ( !a2 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, _DWORD *))(*(_DWORD *)a1 + 40))(
             *(_DWORD *)(*(_DWORD *)a1 + 40),
             a1,
             a3,
             &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
             a5);
  v6 = a2 - 1;
  if ( !v6 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, _DWORD *))(*(_DWORD *)a1 + 24))(
             *(_DWORD *)(*(_DWORD *)a1 + 24),
             a1,
             a3,
             &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
             a5);
  if ( v6 == 1 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, _DWORD *))(*(_DWORD *)a1 + 56))(
             *(_DWORD *)(*(_DWORD *)a1 + 56),
             a1,
             a3,
             &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
             a5);
  return result;
}
