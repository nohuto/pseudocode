/*
 * XREFs of ?TakeFocus@ComponentUIHostedAppFrame@@UAGJXZ @ 0x10321940
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x1012FF7D (--1-$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_po.c)
 */

void *__stdcall ComponentUIHostedAppFrame::TakeFocus(ComponentUIHostedAppFrame *this)
{
  void *v1; // eax
  void *v2; // esi
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  if ( *((_DWORD *)this + 14) )
  {
    v9 = 0;
    v8[0] = 0;
    v1 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, GUID *, int *))(**((_DWORD **)this + 14) + 12))(
                   *(_DWORD *)(**((_DWORD **)this + 14) + 12),
                   *((_DWORD *)this + 14),
                   &_GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
                   v8);
    v2 = v1;
    if ( (int)v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        305,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v1,
        v5,
        v6,
        v7);
      v9 = -1;
      wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v8);
      return v2;
    }
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v8[0] + 64))(
                   *(_DWORD *)(*(_DWORD *)v8[0] + 64),
                   v8[0],
                   1);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v4,
        v5,
        v6,
        v7);
    v9 = -1;
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v8);
  }
  return 0;
}
