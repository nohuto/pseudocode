/*
 * XREFs of ?SetSize@CDecodeStream@@UAGJT_ULARGE_INTEGER@@@Z @ 0x69AF6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942 (-FilterAccess@CDecodeStream@@AAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDecodeStream::SetSize(void **this, union _ULARGE_INTEGER a2)
{
  int result; // eax
  int (__thiscall *v3)(_DWORD, void *, DWORD, DWORD); // ecx

  result = CDecodeStream::FilterAccess(this);
  if ( result >= 0 )
  {
    v3 = *(int (__thiscall **)(_DWORD, void *, DWORD, DWORD))(*(_DWORD *)this[1] + 24);
    return v3(v3, this[1], a2.LowPart, a2.HighPart);
  }
  return result;
}
