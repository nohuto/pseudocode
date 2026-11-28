/*
 * XREFs of ?SetSize@CStreamWithLayoutType@@UAGJT_ULARGE_INTEGER@@@Z @ 0x69B14F50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStreamWithLayoutType::SetSize(CStreamWithLayoutType *this, union _ULARGE_INTEGER a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, DWORD, DWORD))(**((_DWORD **)this + 4) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 24),
           *((_DWORD *)this + 4),
           a2.LowPart,
           a2.HighPart);
}
