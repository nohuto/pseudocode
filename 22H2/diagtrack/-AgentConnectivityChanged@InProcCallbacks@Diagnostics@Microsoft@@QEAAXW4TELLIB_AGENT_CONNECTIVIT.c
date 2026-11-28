/*
 * XREFs of ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801A9C54
 * Callers:
 *     ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9E30 (-OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnosti.c)
 *     ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AA850 (-OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180022680 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AF0B4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800F2300 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(
        PTP_WORK *this,
        int a2,
        int a3,
        __m128i *a4)
{
  __int64 v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-59h] BYREF
  __int128 v9; // [rsp+40h] [rbp-49h]
  _QWORD v10[2]; // [rsp+60h] [rbp-29h] BYREF
  int v11; // [rsp+70h] [rbp-19h]
  int v12; // [rsp+74h] [rbp-15h]
  __int128 v13; // [rsp+78h] [rbp-11h]
  __int128 v14; // [rsp+88h] [rbp-1h]
  _QWORD *v15; // [rsp+98h] [rbp+Fh]
  char *v16[4]; // [rsp+A0h] [rbp+17h] BYREF

  std::wstring::wstring(v16, a4);
  std::wstring::wstring((__int64)&v8, (__int64)v16);
  v10[0] = &std::_Func_impl_no_alloc<_lambda_de44e39fc06917d77058b353ae7f6254_,void,>::`vftable';
  v10[1] = this;
  v11 = a2;
  v12 = a3;
  v13 = v8;
  v14 = v9;
  *(_QWORD *)&v9 = 0LL;
  *((_QWORD *)&v9 + 1) = 7LL;
  LOWORD(v8) = 0;
  v15 = v10;
  std::wstring::_Tidy_deallocate((char **)&v8);
  Microsoft::Diagnostics::TpSerialWork::Submit(this, (__int64)v10);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v10, v7);
  std::wstring::_Tidy_deallocate(v16);
}
