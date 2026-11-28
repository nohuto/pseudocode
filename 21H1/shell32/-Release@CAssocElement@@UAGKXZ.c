/*
 * XREFs of ?Release@CAssocElement@@UAGKXZ @ 0x698E1D90
 * Callers:
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     ?Release@CAssocElement@@W3AGKXZ @ 0x699A9DC0 (-Release@CAssocElement@@W3AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCAssocShellVerbElement@@UAEPAXI@Z @ 0x698E1DD0 (--_GCAssocShellVerbElement@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CAssocElement::Release(CAssocElement *this)
{
  signed __int32 v1; // edi
  void *(__thiscall *v3)(CAssocShellVerbElement *__hidden, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(void *(__thiscall **)(CAssocShellVerbElement *__hidden, char))(*(_DWORD *)this + 20);
    if ( v3 == CAssocShellVerbElement::`scalar deleting destructor' )
      CAssocShellVerbElement::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
