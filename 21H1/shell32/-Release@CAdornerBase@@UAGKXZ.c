/*
 * XREFs of ?Release@CAdornerBase@@UAGKXZ @ 0x698C5BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_GCThumbnailAdorner@@UAEPAXI@Z @ 0x698C6070 (--_GCThumbnailAdorner@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CAdornerBase::Release(CAdornerBase *this)
{
  signed __int32 v1; // edi
  void *(__thiscall *v3)(CThumbnailAdorner *__hidden, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    v3 = *(void *(__thiscall **)(CThumbnailAdorner *__hidden, char))(*(_DWORD *)this + 20);
    if ( v3 == CThumbnailAdorner::`scalar deleting destructor' )
      CThumbnailAdorner::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
