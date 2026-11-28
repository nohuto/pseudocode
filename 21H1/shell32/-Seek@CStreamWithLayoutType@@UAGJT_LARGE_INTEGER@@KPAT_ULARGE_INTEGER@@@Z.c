/*
 * XREFs of ?Seek@CStreamWithLayoutType@@UAGJT_LARGE_INTEGER@@KPAT_ULARGE_INTEGER@@@Z @ 0x69B14F00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStreamWithLayoutType::Seek(
        CStreamWithLayoutType *this,
        union _LARGE_INTEGER a2,
        unsigned int a3,
        union _ULARGE_INTEGER *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, DWORD, LONG, unsigned int, union _ULARGE_INTEGER *); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, DWORD, LONG, unsigned int, union _ULARGE_INTEGER *))(**((_DWORD **)this + 4)
                                                                                                + 20);
  return v4(v4, *((_DWORD *)this + 4), a2.LowPart, a2.HighPart, a3, a4);
}
