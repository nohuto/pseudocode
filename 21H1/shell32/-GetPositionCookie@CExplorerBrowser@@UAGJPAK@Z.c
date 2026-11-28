/*
 * XREFs of ?GetPositionCookie@CExplorerBrowser@@UAGJPAK@Z @ 0x69AAFBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::GetPositionCookie(CExplorerBrowser *this, unsigned int *a2)
{
  int v2; // edi
  int v3; // ecx
  void *v5; // [esp+8h] [ebp-8h] BYREF

  v2 = -2147467259;
  if ( a2 )
  {
    v3 = *((_DWORD *)this + 19);
    if ( v3 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, void **))(*(_DWORD *)v3 + 60))(
             *(_DWORD *)(*(_DWORD *)v3 + 60),
             v3,
             0,
             &_GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
             &v5);
      if ( v2 >= 0 )
      {
        v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 28))(
               *(_DWORD *)(*(_DWORD *)v5 + 28),
               v5,
               a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
    }
  }
  return v2;
}
