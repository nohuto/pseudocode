/*
 * XREFs of ?end@?$vector_range@U?$IVectorView@PAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QAE?AVvector_iterator@12@XZ @ 0x1013064F
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z @ 0x1013005A (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

_DWORD *__thiscall wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::end(
        _DWORD *this,
        _DWORD *a2)
{
  void *v3; // eax
  _DWORD *result; // eax
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  _DWORD v8[4]; // [esp+14h] [ebp-10h] BYREF
  void *retaddr; // [esp+28h] [ebp+4h]

  v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(*(_DWORD *)*this + 28))(
                 *(_DWORD *)(*(_DWORD *)*this + 28),
                 *this,
                 v8);
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v3,
      v5,
      v6,
      v7);
    __debugbreak();
  }
  result = a2;
  *a2 = *this;
  a2[1] = v8[0];
  a2[2] = 0;
  v8[3] = 0;
  return result;
}
