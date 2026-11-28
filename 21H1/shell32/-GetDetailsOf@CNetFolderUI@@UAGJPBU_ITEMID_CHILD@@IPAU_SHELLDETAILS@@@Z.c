/*
 * XREFs of ?GetDetailsOf@CNetFolderUI@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69C24610
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIShellFolder2@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellFolder2@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C2395B (--$As@UIShellFolder2@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIShel.c)
 */

void *__stdcall CNetFolderUI::GetDetailsOf(
        void **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  void *v4; // eax
  void *v5; // edi
  void *v6; // eax
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  void *v12; // [esp+14h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  v12 = 0;
  v13 = 0;
  v4 = (void *)Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder2>(this + 5, (int *)&v12);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, const struct _ITEMID_CHILD *, unsigned int, struct _SHELLDETAILS *))(*(_DWORD *)v12 + 72))(
                   *(_DWORD *)(*(_DWORD *)v12 + 72),
                   v12,
                   a2,
                   a3,
                   a4);
    v5 = v6;
    if ( (int)v6 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldrp_ui.h", v6, v9, v10, v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldrp_ui.h", v4, v9, v10, v11);
  }
  v13 = -1;
  v7 = v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v5;
}
