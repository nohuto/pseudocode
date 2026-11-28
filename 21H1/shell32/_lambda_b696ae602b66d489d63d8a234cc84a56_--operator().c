/*
 * XREFs of _lambda_b696ae602b66d489d63d8a234cc84a56_::operator() @ 0x69995B6E
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_b696ae602b66d489d63d8a234cc84a56___ @ 0x699959B4 (IterateOverStorageProviderCustomStatesPropDesc__lambda_b696ae602b66d489d63d8a234cc84a56___.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall lambda_b696ae602b66d489d63d8a234cc84a56_::operator()(_DWORD **this, _DWORD *a2)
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
  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))**this;
  v3 = **v2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
  v4 = (void *)v3(v3, v2, &_GUID_1c943eb9_337c_46de_a85a_77942b039099, v9);
  if ( (int)v4 >= 0
    && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v9[0] + 24))(
                       *(_DWORD *)(*(_DWORD *)v9[0] + 24),
                       v9[0],
                       *a2),
        (int)v4 >= 0) )
  {
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp", v4, v6, v7, v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
  return v4;
}
