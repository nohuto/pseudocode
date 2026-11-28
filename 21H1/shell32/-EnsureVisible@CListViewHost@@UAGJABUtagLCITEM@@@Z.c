/*
 * XREFs of ?EnsureVisible@CListViewHost@@UAGJABUtagLCITEM@@@Z @ 0x69976F80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z @ 0x6992BC0D (-_IndexFromLCITEM@CListViewHost@@AAEHABUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z @ 0x69976FE1 (-_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z.c)
 */

int __stdcall CListViewHost::EnsureVisible(CListViewHost *this, const struct tagLCITEM *a2)
{
  int v2; // esi
  int v3; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, int, int, _DWORD); // ecx
  struct tagLVITEMINDEX v6; // [esp+Ch] [ebp-8h] BYREF

  v2 = -2147467259;
  v3 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 36), a2);
  if ( v3 != -1 )
  {
    v2 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)((char *)this - 36), v3, &v6);
    if ( v2 >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD))(**((_DWORD **)this + 119) + 192);
      return v4(v4, *((_DWORD *)this + 119), v6.iItem, v6.iGroup, 0);
    }
  }
  return v2;
}
