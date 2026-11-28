/*
 * XREFs of ?Release@CExtractIconBase@@UAGKXZ @ 0x69968100
 * Callers:
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 *     ?Release@CExtractIcon@@UAGKXZ @ 0x699680F0 (-Release@CExtractIcon@@UAGKXZ.c)
 *     ?Release@CExtractIconBase@@W3AGKXZ @ 0x699ABA20 (-Release@CExtractIconBase@@W3AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCExtractIcon@@UAEPAXI@Z @ 0x69968150 (--_GCExtractIcon@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CExtractIconBase::Release(CExtractIconBase *this)
{
  signed __int32 v1; // edi
  void *(__thiscall *v3)(CExtractIcon *__hidden, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(void *(__thiscall **)(CExtractIcon *__hidden, char))(*(_DWORD *)this + 28);
    if ( v3 == CExtractIcon::`scalar deleting destructor' )
      CExtractIcon::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
