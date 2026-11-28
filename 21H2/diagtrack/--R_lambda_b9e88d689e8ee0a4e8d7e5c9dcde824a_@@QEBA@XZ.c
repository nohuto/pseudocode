/*
 * XREFs of ??R_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@QEBA@XZ @ 0x180173F38
 * Callers:
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800D084C (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ??1?$lambda_call@V_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@@details@wil@@QEAA@XZ @ 0x180173384 (--1-$lambda_call@V_lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@33@Z @ 0x180005D18 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 */

void _lambda_b9e88d689e8ee0a4e8d7e5c9dcde824a_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  unsigned __int8 *v2; // rax
  int v3; // ecx
  __int64 *v4; // rax
  __int64 v5; // rcx
  unsigned int *v6; // rax
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  int v9; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
  {
    v2 = *(unsigned __int8 **)(v0 + 16);
    v9 = **(_DWORD **)(v0 + 24);
    v3 = *v2;
    v4 = *(__int64 **)(v0 + 8);
    v10 = v3;
    v5 = v4[1];
    v7 = *v4;
    v6 = *(unsigned int **)v0;
    v8 = 2 * v5;
    v11 = *v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v11,
      byte_180332388,
      v0,
      v1,
      (__int64)&v11,
      &v7,
      (__int64)&v10,
      (__int64)&v9);
  }
}
