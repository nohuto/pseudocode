/*
 * XREFs of ?GetCurFolder@CNetFolderUI@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C24400
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall CNetFolderUI::GetCurFolder(CNetFolderUI *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  void *v9[5]; // [esp+10h] [ebp-14h] BYREF

  v9[0] = 0;
  v9[4] = 0;
  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 4);
  v3 = **v2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
  v4 = (void *)v3(v3, v2, &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f, v9);
  if ( (int)v4 >= 0
    && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)v9[0] + 20))(
                       *(_DWORD *)(*(_DWORD *)v9[0] + 20),
                       v9[0],
                       a2),
        (int)v4 >= 0) )
  {
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldrp_ui.h", v4, v6, v7, v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
  return v4;
}
