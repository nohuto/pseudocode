/*
 * XREFs of ?SetImageListForWorkArea@CListViewHost@@AAEJIPAU_IMAGELIST@@@Z @ 0x6994D0AF
 * Callers:
 *     _lambda_a52f02bb5b8bd36bd4a312a6e24c2e97_::operator() @ 0x6999AC18 (_lambda_a52f02bb5b8bd36bd4a312a6e24c2e97_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CListViewHost::SetImageListForWorkArea(CListViewHost *this, unsigned int a2, struct _IMAGELIST *a3)
{
  int (__thiscall ***v3)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // edi
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  void *v10[5]; // [esp+14h] [ebp-14h] BYREF

  v10[0] = 0;
  v10[4] = 0;
  v3 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 128);
  v4 = **v3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  v5 = (void *)v4(v4, v3, &_GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, v10);
  if ( (int)v5 < 0
    || (v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int, int, struct _IMAGELIST *, _DWORD))(*(_DWORD *)v10[0] + 584))(
                       *(_DWORD *)(*(_DWORD *)v10[0] + 584),
                       v10[0],
                       a2,
                       5,
                       a3,
                       0),
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v5, v7, v8, v9);
  }
  else
  {
    v5 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  return v5;
}
