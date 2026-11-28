/*
 * XREFs of ?Dispatch@CSuggestFilterWorker@@UAGJXZ @ 0x69B426E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSuggestFilterWorker::Dispatch(CSuggestFilterWorker *this)
{
  int v1; // edx
  int v2; // ecx
  int v4; // [esp-4h] [ebp-Ch]

  v1 = *((_DWORD *)this + 13) != 0 ? 2 : 0;
  if ( *((_DWORD *)this + 14) )
    v1 |= 1u;
  v2 = *((_DWORD *)this + 18);
  v4 = *((_DWORD *)this + 27);
  *((_DWORD *)this + 14) = 1;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, int, int))(*(_DWORD *)v2 + 12))(
           *(_DWORD *)(*(_DWORD *)v2 + 12),
           v2,
           *((_DWORD *)this + 15),
           v1,
           v4);
}
