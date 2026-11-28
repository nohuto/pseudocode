/*
 * XREFs of ?GetAttributesOf@CNetFolderUI@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C242F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIShellFolder@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellFolder@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C239A3 (--$As@UIShellFolder@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIShell.c)
 */

void *__stdcall CNetFolderUI::GetAttributesOf(
        CNetFolderUI *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  void *v11[5]; // [esp+10h] [ebp-14h] BYREF

  v11[0] = 0;
  v11[4] = 0;
  v4 = (void *)Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder>((_DWORD ***)this + 5, (int *)v11);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *))(*(_DWORD *)v11[0] + 36))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 36),
                   v11[0],
                   a2,
                   a3,
                   a4);
    v5 = v6;
    if ( (int)v6 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldrp_ui.h", v6, v8, v9, v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldrp_ui.h", v4, v8, v9, v10);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  return v5;
}
