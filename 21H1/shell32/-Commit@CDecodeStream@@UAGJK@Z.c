/*
 * XREFs of ?Commit@CDecodeStream@@UAGJK@Z @ 0x69AF60A0
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942 (-FilterAccess@CDecodeStream@@AAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDecodeStream::Commit(void **this, unsigned int a2)
{
  int result; // eax

  result = CDecodeStream::FilterAccess(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)this[1] + 32))(
             *(_DWORD *)(*(_DWORD *)this[1] + 32),
             this[1],
             a2);
  return result;
}
