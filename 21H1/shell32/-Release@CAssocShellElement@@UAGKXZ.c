/*
 * XREFs of ?Release@CAssocShellElement@@UAGKXZ @ 0x698FDE70
 * Callers:
 *     _AssocKeyFromElement@12 @ 0x698FDC08 (_AssocKeyFromElement@12.c)
 *     ?Release@CAssocShellElement@@W3AGKXZ @ 0x699A9DD0 (-Release@CAssocShellElement@@W3AGKXZ.c)
 *     ?Release@CAssocShellElement@@WBA@AGKXZ @ 0x699A9DE0 (-Release@CAssocShellElement@@WBA@AGKXZ.c)
 *     ?Release@CAssocShellElement@@WBE@AGKXZ @ 0x699A9DF0 (-Release@CAssocShellElement@@WBE@AGKXZ.c)
 *     ?Release@CAssocSyncRootShellElement@@UAGKXZ @ 0x69A6F4C0 (-Release@CAssocSyncRootShellElement@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCAssocProgidElement@@MAEPAXI@Z @ 0x698FDEC0 (--_GCAssocProgidElement@@MAEPAXI@Z.c)
 */

int __stdcall CAssocShellElement::Release(CAssocShellElement *this)
{
  int result; // eax
  void *(__thiscall *v2)(CAssocProgidElement *__hidden, char); // edi

  result = *((_DWORD *)this + 2) - 1;
  *((_DWORD *)this + 2) = result;
  if ( result <= 0 )
  {
    v2 = *(void *(__thiscall **)(CAssocProgidElement *__hidden, char))(*(_DWORD *)this + 20);
    if ( v2 == CAssocProgidElement::`scalar deleting destructor' )
      CAssocProgidElement::`scalar deleting destructor'(this, 1);
    else
      v2(this, 1);
    return 0;
  }
  return result;
}
