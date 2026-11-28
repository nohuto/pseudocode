/*
 * XREFs of ?GetTransparentBackground@CListViewHost@@UAGJPAH@Z @ 0x69931490
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::GetTransparentBackground(CListViewHost *this, int *a2)
{
  unsigned int v3; // [esp+8h] [ebp-8h] BYREF

  (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 119) + 320))(
    *(_DWORD *)(**((_DWORD **)this + 119) + 320),
    *((_DWORD *)this + 119),
    &v3);
  *a2 = (v3 >> 22) & 1;
  return 0;
}
