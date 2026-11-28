/*
 * XREFs of _lambda_55f953177d9a46e2570b75510a6d1a2d_::operator() @ 0x699867B4
 * Callers:
 *     ?_InitTree@CScopeDialog@@AAEJXZ @ 0x69A57B98 (-_InitTree@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall lambda_55f953177d9a46e2570b75510a6d1a2d_::operator()(void *this)
{
  _DWORD *v1; // ecx
  _DWORD *v2; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  void *v9[5]; // [esp+14h] [ebp-14h] BYREF

  v9[0] = 0;
  v9[4] = 0;
  v1 = *(_DWORD **)(*(_DWORD *)this + 32);
  v2 = (_DWORD *)*v1;
  v9[0] = 0;
  v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v2)(
                 *v2,
                 v1,
                 &_GUID_536e14ed_11f6_02db_49b8_63d48565d0ce,
                 v9);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v9[0] + 12))(*(_DWORD *)(*(_DWORD *)v9[0] + 12), v9[0], 16);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\scopedialog.cpp", v3, v6, v7, v8);
  }
  wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)v9);
  return v4;
}
