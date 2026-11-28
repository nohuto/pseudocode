/*
 * XREFs of ?Reset@CPublishedItemEnumerator@@UAGJXZ @ 0x69B4AB40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AAEJXZ @ 0x69B4B316 (-_EnsureDescription@CPublishedItemEnumerator@@AAEJXZ.c)
 */

int __stdcall CPublishedItemEnumerator::Reset(CPublishedItemEnumerator *this)
{
  int result; // eax

  *((_DWORD *)this + 5) = 0;
  result = CPublishedItemEnumerator::_EnsureDescription(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 11) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 11) + 20),
             *((_DWORD *)this + 11));
  return result;
}
