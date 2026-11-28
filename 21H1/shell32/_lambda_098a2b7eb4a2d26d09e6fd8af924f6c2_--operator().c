/*
 * XREFs of _lambda_098a2b7eb4a2d26d09e6fd8af924f6c2_::operator() @ 0x6999A739
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2___ @ 0x699999C8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall lambda_098a2b7eb4a2d26d09e6fd8af924f6c2_::operator()(
        int a1,
        int (__thiscall ***a2)(_DWORD, void *, GUID *, int *))
{
  int (__thiscall *v2)(_DWORD, void *, GUID *, int *); // esi
  int *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  unsigned int v9; // [esp+10h] [ebp-18h] BYREF
  void *v10[5]; // [esp+14h] [ebp-14h] BYREF

  v10[0] = 0;
  v10[4] = 0;
  v2 = **a2;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)v10);
  v4 = (void *)v2(v2, a2, &_GUID_f845e7a1_70e0_4762_9f33_0dd705565347, v3);
  if ( (int)v4 >= 0
    && (v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10[0] + 64))(
                       *(_DWORD *)(*(_DWORD *)v10[0] + 64),
                       v10[0],
                       &v9),
        (int)v4 >= 0)
    && (v9 |= 0x800u,
        v4 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v10[0] + 60))(
                       *(_DWORD *)(*(_DWORD *)v10[0] + 60),
                       v10[0],
                       v9),
        (int)v4 >= 0) )
  {
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v4, v6, v7, v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  return v4;
}
