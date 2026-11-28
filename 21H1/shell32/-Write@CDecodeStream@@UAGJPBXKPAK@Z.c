/*
 * XREFs of ?Write@CDecodeStream@@UAGJPBXKPAK@Z @ 0x69AF7060
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942 (-FilterAccess@CDecodeStream@@AAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDecodeStream::Write(void **this, const void *a2, unsigned int a3, unsigned int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, void *, const void *, unsigned int, unsigned int *); // ecx

  result = CDecodeStream::FilterAccess(this);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, void *, const void *, unsigned int, unsigned int *))(*(_DWORD *)this[1] + 16);
    return v5(v5, this[1], a2, a3, a4);
  }
  return result;
}
