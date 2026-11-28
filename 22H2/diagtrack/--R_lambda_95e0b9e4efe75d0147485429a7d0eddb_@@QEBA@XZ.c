/*
 * XREFs of ??R_lambda_95e0b9e4efe75d0147485429a7d0eddb_@@QEBA@XZ @ 0x18010756C
 * Callers:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18005A050 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1?$lambda_call@V_lambda_95e0b9e4efe75d0147485429a7d0eddb_@@@details@wil@@QEAA@XZ @ 0x18010754C (--1-$lambda_call@V_lambda_95e0b9e4efe75d0147485429a7d0eddb_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@443@Z @ 0x1800045D0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

void __fastcall _lambda_95e0b9e4efe75d0147485429a7d0eddb_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rax
  unsigned int *v12; // rax
  _QWORD *v13; // [rsp+50h] [rbp-30h] BYREF
  __int16 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int16 v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF
  __int16 v18; // [rsp+78h] [rbp-8h]
  int v19; // [rsp+98h] [rbp+18h] BYREF
  int v20; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+28h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18038A278 & 0x20000) != 0
    && (qword_18038A280 & 0x20000) == qword_18038A280 )
  {
    v5 = *(_QWORD **)(a1 + 32);
    v19 = **(_DWORD **)(a1 + 40);
    v6 = v5[2];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    v13 = v5;
    v7 = *(__int64 **)(a1 + 24);
    v14 = 2 * v6;
    v8 = v7[1];
    v15 = *v7;
    v9 = *(__int64 **)(a1 + 16);
    v16 = 2 * v8;
    v10 = v9[1];
    v17 = *v9;
    v11 = *(_DWORD **)(a1 + 8);
    v18 = 2 * v10;
    LODWORD(v10) = *v11;
    v12 = *(unsigned int **)a1;
    v20 = v10;
    v21 = *v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v21,
      byte_18032D957,
      a1,
      a4,
      (__int64)&v21,
      (__int64)&v20,
      &v17,
      &v15,
      (__int64 *)&v13,
      (__int64)&v19);
  }
}
