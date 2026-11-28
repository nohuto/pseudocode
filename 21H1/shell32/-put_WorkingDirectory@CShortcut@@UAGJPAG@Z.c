/*
 * XREFs of ?put_WorkingDirectory@CShortcut@@UAGJPAG@Z @ 0x69CCDA60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CShortcut::put_WorkingDirectory(CShortcut *this, unsigned __int16 *a2)
{
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned __int16 *); // ecx

  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 10) + 36);
  return v3(v3, *((_DWORD *)this + 10), a2);
}
