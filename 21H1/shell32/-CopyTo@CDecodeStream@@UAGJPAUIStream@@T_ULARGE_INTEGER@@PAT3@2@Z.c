/*
 * XREFs of ?CopyTo@CDecodeStream@@UAGJPAUIStream@@T_ULARGE_INTEGER@@PAT3@2@Z @ 0x69AF60D0
 * Callers:
 *     <none>
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942 (-FilterAccess@CDecodeStream@@AAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDecodeStream::CopyTo(
        void **this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *a5)
{
  int result; // eax
  int (__thiscall *v6)(_DWORD, void *, struct IStream *, DWORD, DWORD, union _ULARGE_INTEGER *, union _ULARGE_INTEGER *); // ecx

  result = CDecodeStream::FilterAccess(this);
  if ( result >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, void *, struct IStream *, DWORD, DWORD, union _ULARGE_INTEGER *, union _ULARGE_INTEGER *))(*(_DWORD *)this[1] + 28);
    return v6(v6, this[1], a2, a3.LowPart, a3.HighPart, a4, a5);
  }
  return result;
}
