/*
 * XREFs of ?Release@CIDLDataObj@@UAGKXZ @ 0x698B3010
 * Callers:
 *     ?Release@CIDLDataObj@@W3AGKXZ @ 0x699AA1D0 (-Release@CIDLDataObj@@W3AGKXZ.c)
 *     ?Release@CIDLDataObj@@W7AGKXZ @ 0x699AA1E0 (-Release@CIDLDataObj@@W7AGKXZ.c)
 *     ?Release@CIDLDataObj@@WM@AGKXZ @ 0x699AA1F0 (-Release@CIDLDataObj@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCIDLDataObj@@MAEPAXI@Z @ 0x698B3460 (--_GCIDLDataObj@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CIDLDataObj::Release(CIDLDataObj *this)
{
  signed __int32 v1; // edi
  void *(__thiscall *v3)(CIDLDataObj *__hidden, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
  {
    v3 = *(void *(__thiscall **)(CIDLDataObj *__hidden, char))(*(_DWORD *)this + 48);
    if ( v3 == CIDLDataObj::`scalar deleting destructor' )
      CIDLDataObj::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
