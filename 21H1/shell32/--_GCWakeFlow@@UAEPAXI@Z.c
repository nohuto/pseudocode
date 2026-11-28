/*
 * XREFs of ??_GCWakeFlow@@UAEPAXI@Z @ 0x69C42520
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CWakeFlow::`scalar deleting destructor'(LPVOID *this, char a2)
{
  LPVOID v3; // ecx

  CoTaskMemFree(this[8]);
  v3 = this[6];
  if ( v3 )
  {
    this[6] = 0;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  this[2] = (LPVOID)-1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
