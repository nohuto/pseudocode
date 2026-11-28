/*
 * XREFs of ?Release@CRegTreeItemBase@@UAGKXZ @ 0x69B42040
 * Callers:
 *     _CThemesRegTreeItem_CreateInstance@12 @ 0x69B422B0 (_CThemesRegTreeItem_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CRegTreeItemBase::Release(CRegTreeItemBase *this)
{
  int result; // eax

  result = *((_DWORD *)this + 1) - 1;
  *((_DWORD *)this + 1) = result;
  if ( !result )
  {
    (*(void (__thiscall **)(CRegTreeItemBase *, int))(*(_DWORD *)this + 20))(this, 1);
    return 0;
  }
  return result;
}
