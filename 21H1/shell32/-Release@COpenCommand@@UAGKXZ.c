/*
 * XREFs of ?Release@COpenCommand@@UAGKXZ @ 0x698E2BF0
 * Callers:
 *     ?Release@COpenCommand@@W7AGKXZ @ 0x699AA8F0 (-Release@COpenCommand@@W7AGKXZ.c)
 *     ?Release@COpenCommand@@WM@AGKXZ @ 0x699AA900 (-Release@COpenCommand@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall COpenCommand::Release(COpenCommand *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__thiscall **)(COpenCommand *, int))(*(_DWORD *)this + 20))(this, 1);
  return v1;
}
