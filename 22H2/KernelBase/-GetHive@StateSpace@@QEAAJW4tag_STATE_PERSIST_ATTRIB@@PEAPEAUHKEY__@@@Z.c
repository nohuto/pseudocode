/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000D20C
 * Callers:
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x18000D32C (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180104D74 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180104F88 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x180105128 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1801053A0 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DA00 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x180028810 (RegCreateKeyExInternalW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18003E3A4 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180045C2C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089CA4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180101D2C (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x180101DA4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@43@Z @ 0x180103E18 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  wchar_t *v5; // r14
  int Key; // eax
  signed int v7; // ebx
  int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // [rsp+20h] [rbp-68h]
  int v15; // [rsp+20h] [rbp-68h]
  int v16; // [rsp+20h] [rbp-68h]
  char *v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-38h] BYREF
  __int64 v19[6]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v21; // [rsp+98h] [rbp+10h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v4 = 168LL;
  }
  else
  {
    if ( a2 != 2 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x453,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)0x57,
               v14);
    v4 = 176LL;
  }
  if ( !*(_QWORD *)(v4 + a1) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(v4 + a1) )
    {
      v23 = 0LL;
      v9 = StateSpace::LoadHive(a1, a2, &v23);
      if ( v9 < 0 )
      {
        LODWORD(v17) = a2;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x460,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v9,
          (int)"LoadHive %u",
          v17);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return (unsigned int)v9;
      }
      *(_QWORD *)(v4 + a1) = v23;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  v5 = *(&off_180132048 + 5 * a2 - 5);
  v15 = 0;
  Key = RegCreateKeyExInternalW(*(_QWORD *)(v4 + a1), v5, 0LL, 0LL);
  v7 = Key;
  if ( Key > 0 )
    v7 = (unsigned __int16)Key | 0x80070000;
  if ( v7 >= 0 )
    return 0LL;
  Logging::LogDataStoreError((char *)L"StateSpace::GetHive", v7);
  Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v7);
  v11 = *(_QWORD *)(wil::details::static_lazy<StateManagerTelemetry>::get(
                      v10,
                      _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v11 > 2u
    && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    v19[0] = *(_QWORD *)(a1 + 24);
    v18 = (__int64)v5;
    LODWORD(v21) = v7;
    LODWORD(v22) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v11,
      (int)&dword_18027DCB9,
      (__int64)v19,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v18);
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x47A,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v7,
    v15);
  v12 = CommonHelper::ConvertToStateError(v7, -2147009096);
  v13 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v12,
      v16);
  return v13;
}
