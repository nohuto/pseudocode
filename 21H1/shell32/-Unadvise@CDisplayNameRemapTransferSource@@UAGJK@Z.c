/*
 * XREFs of ?Unadvise@CDisplayNameRemapTransferSource@@UAGJK@Z @ 0x69AC5D80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDisplayNameRemapTransferSource::Unadvise(CDisplayNameRemapTransferSource *this, unsigned int a2)
{
  int v2; // ecx

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 8),
    *((_DWORD *)this + 3));
  v2 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 3) = 0;
  return (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 16))(
           *(_DWORD *)(*(_DWORD *)v2 + 16),
           v2,
           a2);
}
