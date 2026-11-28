/*
 * XREFs of ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140070B84
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001360 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140029E74 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140070CAC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWr.c)
 */

__int64 __fastcall WinlogonProvider::WluiSecureDisplayLocked<enum LockScreenType &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
        char *a1,
        int *a2,
        int *a3)
{
  __int64 result; // rax
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rcx
  int v10; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+44h] [rbp-14h] BYREF
  __int64 v12; // [rsp+48h] [rbp-10h] BYREF
  char v13; // [rsp+78h] [rbp+20h] BYREF

  result = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                      (__int64)a1,
                      _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v9 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)v9 > 5u && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0 )
  {
    result = *(_QWORD *)(v9 + 24) & 0x400000000000LL;
    if ( result == *(_QWORD *)(v9 + 24) )
    {
      v10 = *a3;
      v11 = *a2;
      v13 = *a1;
      v12 = 0x1000000LL;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
               v9,
               (unsigned int)&unk_1400B1F3F,
               v7,
               v8,
               (__int64)&v13,
               (__int64)&v11,
               (__int64)&v10,
               (__int64)&v12);
    }
  }
  return result;
}
