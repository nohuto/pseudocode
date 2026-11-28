/*
 * XREFs of ?DragOver@CUsersLibrariesDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69AEF210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CUsersLibrariesDropTarget::DragOver(
        CUsersLibrariesDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, LONG, LONG, unsigned int *); // ecx
  int result; // eax

  if ( *((_DWORD *)this + 12) )
  {
    *a4 &= 3u;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, LONG, LONG, unsigned int *))(**((_DWORD **)this + 12) + 16);
    result = v4(v4, *((_DWORD *)this + 12), a2, a3.x, a3.y, a4);
    if ( result < 0 )
      return result;
    *((_DWORD *)this + 8) = *a4;
  }
  *((_DWORD *)this + 6) = a2;
  if ( a4 )
    *a4 = *((_DWORD *)this + 8);
  return 0;
}
