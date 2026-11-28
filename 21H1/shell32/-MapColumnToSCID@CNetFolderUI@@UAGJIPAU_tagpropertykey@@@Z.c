/*
 * XREFs of ?MapColumnToSCID@CNetFolderUI@@UAGJIPAU_tagpropertykey@@@Z @ 0x69C24EC0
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

void *__stdcall CNetFolderUI::MapColumnToSCID(void **this, unsigned int a2, struct _tagpropertykey *a3)
{
  void *v3; // eax
  void *v4; // edi
  void *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  void *v11; // [esp+10h] [ebp-14h] BYREF
  int v12; // [esp+20h] [ebp-4h]

  v11 = 0;
  v12 = 0;
  v3 = (void *)Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder2>(this + 5, (int *)&v11);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, struct _tagpropertykey *))(*(_DWORD *)v11 + 76))(
                   *(_DWORD *)(*(_DWORD *)v11 + 76),
                   v11,
                   a2,
                   a3);
    v4 = v5;
    if ( (int)v5 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldrp_ui.h", v5, v8, v9, v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldrp_ui.h", v3, v8, v9, v10);
  }
  v12 = -1;
  v6 = v11;
  if ( v11 )
  {
    v11 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
