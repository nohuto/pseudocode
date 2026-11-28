/*
 * XREFs of ?Read@CDecodeStream@@UAGJPAXKPAK@Z @ 0x698A6970
 * Callers:
 *     <none>
 * Callees:
 *     ?Resume@CDecodeStream@@QAEJH@Z @ 0x698A6A11 (-Resume@CDecodeStream@@QAEJH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDecodeStream::Read(CDecodeStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  int v4; // eax
  int v5; // ecx
  int result; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, void *, unsigned int, unsigned int *); // ecx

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
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, void *, unsigned int, unsigned int *))(**((_DWORD **)this + 1) + 12);
    return v7(v7, *((_DWORD *)this + 1), a2, a3, a4);
  }
  return result;
}
