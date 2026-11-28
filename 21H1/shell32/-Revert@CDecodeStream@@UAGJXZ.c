/*
 * XREFs of ?Revert@CDecodeStream@@UAGJXZ @ 0x69AF6980
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942 (-FilterAccess@CDecodeStream@@AAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDecodeStream::Revert(void **this)
{
  int result; // eax

  result = CDecodeStream::FilterAccess(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)this[1] + 36))(
             *(_DWORD *)(*(_DWORD *)this[1] + 36),
             this[1]);
  return result;
}
