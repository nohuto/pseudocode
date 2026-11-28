/*
 * XREFs of ?Release@CContextMenuForwarder@@UAGKXZ @ 0x69BB3BB0
 * Callers:
 *     ?Release@CContextMenuForwarder@@W3AGKXZ @ 0x699AF860 (-Release@CContextMenuForwarder@@W3AGKXZ.c)
 *     ?Release@CContextMenuForwarder@@W7AGKXZ @ 0x699AF870 (-Release@CContextMenuForwarder@@W7AGKXZ.c)
 *     ?Release@CContextMenuForwarder@@WBA@AGKXZ @ 0x699AF880 (-Release@CContextMenuForwarder@@WBA@AGKXZ.c)
 *     ?Release@CContextMenuForwarder@@WBE@AGKXZ @ 0x699AF890 (-Release@CContextMenuForwarder@@WBE@AGKXZ.c)
 *     ?Release@CContextMenuForwarder@@WBI@AGKXZ @ 0x699AF8A0 (-Release@CContextMenuForwarder@@WBI@AGKXZ.c)
 *     ?Release@CContextMenuForwarder@@WM@AGKXZ @ 0x699AF8B0 (-Release@CContextMenuForwarder@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CContextMenuForwarder::Release(CContextMenuForwarder *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    (*(void (__thiscall **)(CContextMenuForwarder *, int))(*(_DWORD *)this + 32))(this, 1);
  return v1;
}
