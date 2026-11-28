/*
 * XREFs of ?CleanUp@CWaitForWindow@@QAEXXZ @ 0x69A7308F
 * Callers:
 *     ??_GCWaitForWindow@@AAEPAXI@Z @ 0x69A72F44 (--_GCWaitForWindow@@AAEPAXI@Z.c)
 *     _SHOpenOrGetWebBrowserApp@12 @ 0x69A75380 (_SHOpenOrGetWebBrowserApp@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CWaitForWindow::CleanUp(CWaitForWindow *this)
{
  int v2; // ecx

  if ( *((_DWORD *)this + 2) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 3) + 24))(
      *(_DWORD *)(**((_DWORD **)this + 3) + 24),
      *((_DWORD *)this + 3),
      *((_DWORD *)this + 2));
    *((_DWORD *)this + 2) = 0;
  }
  v2 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
}
