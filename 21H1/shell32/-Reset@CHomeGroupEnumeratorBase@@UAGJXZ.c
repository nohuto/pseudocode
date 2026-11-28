/*
 * XREFs of ?Reset@CHomeGroupEnumeratorBase@@UAGJXZ @ 0x69B69C30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AAEJXZ @ 0x69B6A2B9 (-_EnsureEnumerator@CHomeGroupEnumeratorBase@@AAEJXZ.c)
 */

int __stdcall CHomeGroupEnumeratorBase::Reset(CHomeGroupEnumeratorBase *this)
{
  int result; // eax

  result = CHomeGroupEnumeratorBase::_EnsureEnumerator(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 4) + 20),
             *((_DWORD *)this + 4));
  return result;
}
