/*
 * XREFs of ?UnlockRegion@CStreamWithLayoutType@@UAGJT_ULARGE_INTEGER@@0K@Z @ 0x69B15140
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStreamWithLayoutType::UnlockRegion(
        CStreamWithLayoutType *this,
        union _ULARGE_INTEGER a2,
        union _ULARGE_INTEGER a3,
        unsigned int a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, DWORD, DWORD, DWORD, DWORD, unsigned int); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, DWORD, DWORD, DWORD, DWORD, unsigned int))(**((_DWORD **)this + 4) + 44);
  return v4(v4, *((_DWORD *)this + 4), a2.LowPart, a2.HighPart, a3.LowPart, a3.HighPart, a4);
}
