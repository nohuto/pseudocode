/*
 * XREFs of ?Release@CDelegateFolderBaseNoUI@@UAGKXZ @ 0x69CBAE10
 * Callers:
 *     ?Release@CDelegateFolderBaseNoUI@@W3AGKXZ @ 0x699AB200 (-Release@CDelegateFolderBaseNoUI@@W3AGKXZ.c)
 *     ?Release@CDelegateFolderBaseNoUI@@W7AGKXZ @ 0x699AB210 (-Release@CDelegateFolderBaseNoUI@@W7AGKXZ.c)
 *     ?Release@CDelegateFolderBaseNoUI@@WM@AGKXZ @ 0x699AB220 (-Release@CDelegateFolderBaseNoUI@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CDelegateFolderBaseNoUI::Release(CDelegateFolderBaseNoUI *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    (*(void (__thiscall **)(char *, int))(*((_DWORD *)this + 3) + 16))((char *)this + 12, 1);
  return v1;
}
