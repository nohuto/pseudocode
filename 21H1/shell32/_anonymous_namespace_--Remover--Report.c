/*
 * XREFs of _anonymous_namespace_::Remover::Report @ 0x69CE9C36
 * Callers:
 *     _anonymous_namespace_::Remover::Delete @ 0x69CE9A03 (_anonymous_namespace_--Remover--Delete.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x69CE9AF0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall anonymous_namespace_::Remover::Report(_DWORD *this, void *a2, unsigned int a3, int a4)
{
  int (__thiscall *v4)(_DWORD, void *, unsigned int, int, _DWORD); // esi

  v4 = (int (__thiscall *)(_DWORD, void *, unsigned int, int, _DWORD))this[1];
  if ( v4 )
    return v4(v4, a2, a3, a4, this[2]);
  else
    return a4;
}
