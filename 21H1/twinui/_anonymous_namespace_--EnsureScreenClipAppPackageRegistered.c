/*
 * XREFs of _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x103508FE
 * Callers:
 *     _lambda_825b026118e21869f72c79766e8cc8a3_::operator() @ 0x101486C0 (_lambda_825b026118e21869f72c79766e8cc8a3_--operator().c)
 *     _lambda_c8da636edff4530f3026c4ffb8435e5f_::operator() @ 0x1014873C (_lambda_c8da636edff4530f3026c4ffb8435e5f_--operator().c)
 *     _lambda_d332cc5fb90b17aba57c42df8dce06df_::operator() @ 0x10148812 (_lambda_d332cc5fb90b17aba57c42df8dce06df_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x10350666 (_anonymous_namespace_--EnsurePackageRegistered.c)
 */

void *__thiscall anonymous_namespace_::EnsureScreenClipAppPackageRegistered(const WCHAR *this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int retaddr; // [esp+24h] [ebp+4h]

  EnterCriticalSection(&CriticalSection);
  if ( dword_10441A1C > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_10441A1C);
    if ( dword_10441A1C == -1 )
    {
      byte_10441A20[0] = 0;
      _Init_thread_footer(&dword_10441A1C);
    }
  }
  if ( _InterlockedOr8(byte_10441A20, 0) )
    goto LABEL_8;
  v2 = anonymous_namespace_::EnsurePackageRegistered(this);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    byte_10441A20[0] = 1;
LABEL_8:
    v3 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    182,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    v2,
    v5,
    v6,
    v7);
LABEL_9:
  LeaveCriticalSection(&CriticalSection);
  return v3;
}
