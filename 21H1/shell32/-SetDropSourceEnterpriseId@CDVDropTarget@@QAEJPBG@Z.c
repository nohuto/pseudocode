/*
 * XREFs of ?SetDropSourceEnterpriseId@CDVDropTarget@@QAEJPBG@Z @ 0x69A45466
 * Callers:
 *     ?SetDropSourceEnterpriseId@CDefView@@UAGJPBG@Z @ 0x69A45500 (-SetDropSourceEnterpriseId@CDefView@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CDVDropTarget::SetDropSourceEnterpriseId(CDVDropTarget *this, const unsigned __int16 *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, void **); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, void **); // esi
  void *v4; // eax
  void *v5; // esi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  void *v11[5]; // [esp+10h] [ebp-14h] BYREF

  v11[0] = 0;
  v11[4] = 0;
  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 6);
  if ( v2 )
  {
    v3 = **v2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
    v4 = (void *)v3(v3, v2, &_GUID_390e3878_fd55_4e18_819d_4682081c0cfd, v11);
    if ( (int)v4 >= 0 )
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *))(*(_DWORD *)v11[0] + 12))(
                     *(_DWORD *)(*(_DWORD *)v11[0] + 12),
                     v11[0],
                     a2);
      v5 = v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\defview.cpp", v7, v8, v9, v10);
        goto LABEL_5;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"shell\\shell32\\defview.cpp", v4, v8, v9, v10);
    }
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  return v5;
}
