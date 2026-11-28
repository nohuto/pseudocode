/*
 * XREFs of ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QAEPAUHWND__@@XZ @ 0x69BEF47E
 * Callers:
 *     ?HasFocusIO@CReadingPaneModuleInner@@UAGJXZ @ 0x69BEEF00 (-HasFocusIO@CReadingPaneModuleInner@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(CReadingPaneModuleHost *this)
{
  int v1; // ecx
  int v2; // edi
  unsigned int v4; // [esp+4h] [ebp-8h] BYREF

  v1 = *((_DWORD *)this + 52);
  v2 = 0;
  v4 = 0;
  if ( v1
    && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v1 + 32))(
         *(_DWORD *)(*(_DWORD *)v1 + 32),
         v1,
         &v4) >= 0 )
  {
    return v4;
  }
  return v2;
}
