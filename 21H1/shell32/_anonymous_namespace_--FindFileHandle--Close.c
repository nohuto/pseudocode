/*
 * XREFs of _anonymous_namespace_::FindFileHandle::Close @ 0x69CE9E79
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall anonymous_namespace_::FindFileHandle::Close(_DWORD *this)
{
  int result; // eax

  if ( *this )
  {
    result = ((int (__thiscall *)(_DWORD, _DWORD, _DWORD))this[1])(this[1], this[2], *this);
    *this = 0;
  }
  return result;
}
