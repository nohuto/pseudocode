/*
 * XREFs of ??R_lambda_30180538f6209b4bcf7ffb54de90b800_@@QEBA@XZ @ 0x1802953F4
 * Callers:
 *     ??1?$lambda_call@V_lambda_30180538f6209b4bcf7ffb54de90b800_@@@details@wil@@QEAA@XZ @ 0x1802953B4 (--1-$lambda_call@V_lambda_30180538f6209b4bcf7ffb54de90b800_@@@details@wil@@QEAA@XZ.c)
 *     ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1802968B0 (-SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@443@Z @ 0x1800045D0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

void _lambda_30180538f6209b4bcf7ffb54de90b800_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  unsigned int *v8; // rax
  __int64 v9; // [rsp+50h] [rbp-30h] BYREF
  __int16 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h] BYREF
  __int16 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp-10h] BYREF
  __int16 v14; // [rsp+78h] [rbp-8h]
  int v15; // [rsp+98h] [rbp+18h] BYREF
  int v16; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+28h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
  {
    v2 = *(__int64 **)(v0 + 24);
    v15 = **(_DWORD **)(v0 + 32);
    v3 = v2[1];
    v9 = *v2;
    v4 = *(__int64 **)(v0 + 16);
    v10 = 2 * v3;
    v5 = v4[1];
    v11 = *v4;
    v6 = *(__int64 **)(v0 + 8);
    v12 = 2 * v5;
    v7 = v6[1];
    v13 = *v6;
    v8 = *(unsigned int **)v0;
    v14 = 2 * v7;
    v16 = 2;
    v17 = *v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v17,
      byte_180330D67,
      v0,
      v1,
      (__int64)&v17,
      (__int64)&v16,
      &v13,
      &v11,
      &v9,
      (__int64)&v15);
  }
}
