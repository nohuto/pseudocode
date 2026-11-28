/*
 * XREFs of ?_RestoreFromClone@CMemoryCachedImage@@IAEXXZ @ 0x69C8F175
 * Callers:
 *     ?Init@CMemoryCachedImage@@UAEJPBG_N11@Z @ 0x69912F60 (-Init@CMemoryCachedImage@@UAEJPBG_N11@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CMemoryCachedImage::_RestoreFromClone(CMemoryCachedImage *this)
{
  void (__thiscall ***v2)(_DWORD, int); // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  volatile signed __int32 *v7; // eax
  void (__thiscall ***v8)(_DWORD, int); // [esp+4h] [ebp-4h]

  v2 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 138);
  v8 = v2;
  if ( v2 )
  {
    qmemcpy(this, v2, 0x248u);
    v3 = *((_DWORD *)this + 3);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 4))(
        *(_DWORD *)(*(_DWORD *)v3 + 4),
        *((_DWORD *)this + 3));
    v4 = *((_DWORD *)this + 2);
    if ( v4 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 4))(
        *(_DWORD *)(*(_DWORD *)v4 + 4),
        *((_DWORD *)this + 2));
    v5 = *((_DWORD *)this + 4);
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 4))(
        *(_DWORD *)(*(_DWORD *)v5 + 4),
        *((_DWORD *)this + 4));
    v6 = *((_DWORD *)this + 1);
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 4))(
        *(_DWORD *)(*(_DWORD *)v6 + 4),
        *((_DWORD *)this + 1));
    v7 = (volatile signed __int32 *)*((_DWORD *)this + 141);
    if ( v7 )
      _InterlockedIncrement(v7);
    (**v8)(v8, 1);
  }
}
