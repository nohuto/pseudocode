/*
 * XREFs of ?CopyTo@CStreamWithLayoutType@@UAGJPAUIStream@@T_ULARGE_INTEGER@@PAT3@2@Z @ 0x69B138E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStreamWithLayoutType::CopyTo(
        CStreamWithLayoutType *this,
        struct IStream *a2,
        union _ULARGE_INTEGER a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *a5)
{
  int (__thiscall *v5)(_DWORD, _DWORD, struct IStream *, DWORD, DWORD, union _ULARGE_INTEGER *, union _ULARGE_INTEGER *); // ecx

  v5 = *(int (__thiscall **)(_DWORD, _DWORD, struct IStream *, DWORD, DWORD, union _ULARGE_INTEGER *, union _ULARGE_INTEGER *))(**((_DWORD **)this + 4) + 28);
  return v5(v5, *((_DWORD *)this + 4), a2, a3.LowPart, a3.HighPart, a4, a5);
}
