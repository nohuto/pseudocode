/*
 * XREFs of ??R_lambda_55fff899ce47b5ad709ffb54cd94b85f_@@QBEJXZ @ 0x10142FAD
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_55fff899ce47b5ad709ffb54cd94b85f_@@@details@wil@@QAE@XZ @ 0x10142DDA (--1-$ScopeExitFn@V_lambda_55fff899ce47b5ad709ffb54cd94b85f_@@@details@wil@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventAr.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@AAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x102C90CC (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@Detail.c)
 */

int __thiscall _lambda_55fff899ce47b5ad709ffb54cd94b85f_::operator()(_DWORD **this)
{
  int v2; // ebx
  unsigned int v4; // [esp+0h] [ebp-24h]
  const char *v5; // [esp+4h] [ebp-20h]
  int v6; // [esp+8h] [ebp-1Ch]
  int v7; // [esp+10h] [ebp-14h] BYREF
  _DWORD v8[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v7 = 1;
  Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType &>(
    v8,
    &v7);
  v2 = 0;
  v8[3] = 0;
  if ( v8[0] )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD *, _DWORD))(*(_DWORD *)**this + 40))(
      *(_DWORD *)(*(_DWORD *)**this + 40),
      **this,
      this[1],
      v8[0]);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::Release(v8[0]);
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      433,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
      (void *)0x8007000E,
      v4,
      v5,
      v6);
  }
  return v2;
}
