/*
 * XREFs of ?Timer@CProgressDialog@@UAGJKPBX@Z @ 0x69BC09C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CProgressDialog::Timer(CProgressDialog *this, unsigned int a2, const void *a3)
{
  int v3; // ecx

  v3 = -2147467263;
  switch ( a2 )
  {
    case 1u:
      return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 9) + 40))(
               *(_DWORD *)(**((_DWORD **)this + 9) + 40),
               *((_DWORD *)this + 9));
    case 2u:
      return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 9) + 44))(
               *(_DWORD *)(**((_DWORD **)this + 9) + 44),
               *((_DWORD *)this + 9));
    case 3u:
      return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 9) + 48))(
               *(_DWORD *)(**((_DWORD **)this + 9) + 48),
               *((_DWORD *)this + 9));
  }
  return v3;
}
