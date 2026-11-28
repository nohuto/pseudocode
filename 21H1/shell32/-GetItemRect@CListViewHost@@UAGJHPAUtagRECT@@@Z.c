/*
 * XREFs of ?GetItemRect@CListViewHost@@UAGJHPAUtagRECT@@@Z @ 0x69C02120
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z @ 0x69976FE1 (-_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z.c)
 */

int __stdcall CListViewHost::GetItemRect(CListViewHost *this, int a2, struct tagRECT *a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, int, int, _DWORD, struct tagRECT *); // ecx
  struct tagLVITEMINDEX v5; // [esp+8h] [ebp-8h] BYREF

  a3->left = 0;
  a3->top = 0;
  a3->right = 0;
  a3->bottom = 0;
  result = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 28), a2, &v5);
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD, struct tagRECT *))(**((_DWORD **)this + 121) + 140);
    return v4(v4, *((_DWORD *)this + 121), v5.iItem, v5.iGroup, 0, a3);
  }
  return result;
}
