/*
 * XREFs of ?GetPaneState@CExplorerBrowser@@UAGJABU_GUID@@PAK@Z @ 0x69AAFA90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::GetPaneState(CExplorerBrowser *this, const struct _GUID *a2, unsigned int *a3)
{
  int v3; // edi
  void *v5; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 13))(
         ***((_DWORD ***)this + 13),
         *((_DWORD *)this + 13),
         &_GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
         &v5) >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, unsigned int *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
