/*
 * XREFs of ?UnlockRegion@CDecodeStream@@UAGJT_ULARGE_INTEGER@@0K@Z @ 0x69AF7020
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942 (-FilterAccess@CDecodeStream@@AAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDecodeStream::UnlockRegion(
        void **this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        unsigned int a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, void *, DWORD, DWORD, DWORD, DWORD, unsigned int); // ecx

  result = CDecodeStream::FilterAccess(this);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, void *, DWORD, DWORD, DWORD, DWORD, unsigned int))(*(_DWORD *)this[1] + 44);
    return v5(v5, this[1], a2.LowPart, a2.HighPart, a3.LowPart, a3.HighPart, a4);
  }
  return result;
}
