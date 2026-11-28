/*
 * XREFs of ?Release@CContextMenuOnContextMenuArray@@UAGKXZ @ 0x69CB6EA0
 * Callers:
 *     ?Release@CContextMenuOnContextMenuArray@@W3AGKXZ @ 0x699B4130 (-Release@CContextMenuOnContextMenuArray@@W3AGKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@W7AGKXZ @ 0x699B4140 (-Release@CContextMenuOnContextMenuArray@@W7AGKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WBA@AGKXZ @ 0x699B4150 (-Release@CContextMenuOnContextMenuArray@@WBA@AGKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WBE@AGKXZ @ 0x699B4160 (-Release@CContextMenuOnContextMenuArray@@WBE@AGKXZ.c)
 *     ?Release@CContextMenuOnContextMenuArray@@WBI@AGKXZ @ 0x699B4170 (-Release@CContextMenuOnContextMenuArray@@WBI@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CContextMenuOnContextMenuArray::Release(CContextMenuOnContextMenuArray *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 29);
  if ( !v1 && this )
    (*(void (__thiscall **)(char *, int))(*((_DWORD *)this + 2) + 20))((char *)this + 8, 1);
  return v1;
}
