/*
 * XREFs of ?Release@CContextMenuExtensionImpl@@UAGKXZ @ 0x69A76D30
 * Callers:
 *     ?Release@CContextMenuExtensionImpl@@W3AGKXZ @ 0x699AA0B0 (-Release@CContextMenuExtensionImpl@@W3AGKXZ.c)
 *     ?Release@CContextMenuExtensionImpl@@W7AGKXZ @ 0x699AA0C0 (-Release@CContextMenuExtensionImpl@@W7AGKXZ.c)
 *     ?QueryService@CManageLibraryLocationBase@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C9FFC0 (-QueryService@CManageLibraryLocationBase@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Release@CLibraryPropSheetItemContextMenu@@UAGKXZ @ 0x69CA0090 (-Release@CLibraryPropSheetItemContextMenu@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CContextMenuExtensionImpl::Release(CContextMenuExtensionImpl *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__thiscall **)(char *, int))(*((_DWORD *)this + 2) + 20))((char *)this + 8, 1);
  return v1;
}
