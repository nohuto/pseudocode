/*
 * XREFs of wil::details::ScopeExitFn__lambda_cd33e3bedbfcc096aa1958448bd1fbfb___::_ScopeExitFn__lambda_cd33e3bedbfcc096aa1958448bd1fbfb___ @ 0x180378820
 * Callers:
 *     __lambda_e2ad1d072d410c0689cd0496e8a5a7ae_::operator()_::_1_::dtor$0 @ 0x180161E8C (__lambda_e2ad1d072d410c0689cd0496e8a5a7ae_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180054C34 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_cd33e3bedbfcc096aa1958448bd1fbfb___::_ScopeExitFn__lambda_cd33e3bedbfcc096aa1958448bd1fbfb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 2);
  }
  return result;
}
