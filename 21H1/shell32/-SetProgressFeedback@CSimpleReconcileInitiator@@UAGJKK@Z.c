/*
 * XREFs of ?SetProgressFeedback@CSimpleReconcileInitiator@@UAGJKK@Z @ 0x69CBF6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSimpleReconcileInitiator::SetProgressFeedback(
        CSimpleReconcileInitiator *this,
        unsigned int a2,
        unsigned int a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, unsigned int); // esi

  result = 0;
  v4 = (int (__thiscall *)(_DWORD, _DWORD, unsigned int, unsigned int))*((_DWORD *)this + 3);
  if ( v4 )
    return v4(v4, *((_DWORD *)this + 2), a2, a3);
  return result;
}
