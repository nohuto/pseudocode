/*
 * XREFs of ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AAEXXZ @ 0x69CF76B1
 * Callers:
 *     ?DragLeave@CDelegateDropTarget@@UAGJXZ @ 0x69CF7290 (-DragLeave@CDelegateDropTarget@@UAGJXZ.c)
 *     ?DragOver@CDelegateDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69CF72D0 (-DragOver@CDelegateDropTarget@@UAGJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CDelegateDropTarget::_ReleaseCurrentDropTarget(CDelegateDropTarget *this)
{
  int *v1; // edi
  int v2; // edx

  v1 = (int *)((char *)this + 12);
  v2 = *((_DWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 20))(*(_DWORD *)(*(_DWORD *)v2 + 20), v2);
    SafeRelease<IFolderFilter>(v1);
  }
}
