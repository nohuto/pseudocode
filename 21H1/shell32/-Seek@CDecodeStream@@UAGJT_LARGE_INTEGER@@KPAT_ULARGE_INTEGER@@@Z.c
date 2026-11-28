/*
 * XREFs of ?Seek@CDecodeStream@@UAGJT_LARGE_INTEGER@@KPAT_ULARGE_INTEGER@@@Z @ 0x698A69C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Resume@CDecodeStream@@QAEJH@Z @ 0x698A6A11 (-Resume@CDecodeStream@@QAEJH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDecodeStream::Seek(
        CDecodeStream *this,
        union _LARGE_INTEGER a2,
        unsigned int a3,
        union _ULARGE_INTEGER *a4)
{
  int v4; // eax
  int v5; // ecx
  int result; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, DWORD, LONG, unsigned int, union _ULARGE_INTEGER *); // ecx

  v4 = *((_DWORD *)this + 2);
  if ( v4 )
  {
    v5 = *(_DWORD *)(v4 + 128);
    if ( v5 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5) == 1 )
        return -2147467260;
    }
  }
  result = CDecodeStream::Resume(this, 0);
  if ( result >= 0 )
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, DWORD, LONG, unsigned int, union _ULARGE_INTEGER *))(**((_DWORD **)this + 1)
                                                                                                  + 20);
    return v7(v7, *((_DWORD *)this + 1), a2.LowPart, a2.HighPart, a3, a4);
  }
  return result;
}
