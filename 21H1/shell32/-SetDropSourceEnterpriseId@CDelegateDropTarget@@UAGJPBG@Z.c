/*
 * XREFs of ?SetDropSourceEnterpriseId@CDelegateDropTarget@@UAGJPBG@Z @ 0x69CF7620
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CDelegateDropTarget::SetDropSourceEnterpriseId(CDelegateDropTarget *this, const unsigned __int16 *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  void *v8; // [esp+8h] [ebp-4h] BYREF

  v8 = 0;
  if ( *((_DWORD *)this + 2) )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
    v2 = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 2))(
                   ***((_DWORD ***)this + 2),
                   *((_DWORD *)this + 2),
                   &_GUID_390e3878_fd55_4e18_819d_4682081c0cfd,
                   &v8);
    if ( (int)v2 >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *))(*(_DWORD *)v8 + 12))(
                     *(_DWORD *)(*(_DWORD *)v8 + 12),
                     v8,
                     a2);
      v3 = v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\lib\\droptgt.cpp", v5, v6, v7, (int)v8);
        goto LABEL_5;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"shell\\lib\\droptgt.cpp", v2, v6, v7, (int)v8);
    }
  }
  v3 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v8);
  return v3;
}
