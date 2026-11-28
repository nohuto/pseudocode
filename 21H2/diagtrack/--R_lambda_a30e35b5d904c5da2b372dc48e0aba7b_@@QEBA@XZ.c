/*
 * XREFs of ??R_lambda_a30e35b5d904c5da2b372dc48e0aba7b_@@QEBA@XZ @ 0x180126E7C
 * Callers:
 *     ??1?$lambda_call@V_lambda_a30e35b5d904c5da2b372dc48e0aba7b_@@@details@wil@@QEAA@XZ @ 0x180126CE4 (--1-$lambda_call@V_lambda_a30e35b5d904c5da2b372dc48e0aba7b_@@@details@wil@@QEAA@XZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180126D04 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@4AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x1800049EC (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgW.c)
 */

ULONG __fastcall _lambda_a30e35b5d904c5da2b372dc48e0aba7b_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG result; // eax
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  unsigned int *v12; // rax
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  __int16 v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  __int16 v17; // [rsp+70h] [rbp-10h]
  int v18; // [rsp+98h] [rbp+18h] BYREF
  int v19; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+28h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && (qword_18038C240 & 0x20000) != 0 )
  {
    result = qword_18038C248 & 0x20000;
    if ( (qword_18038C248 & 0x20000) == qword_18038C248 )
    {
      v6 = *(__int64 **)(a1 + 24);
      v18 = **(_DWORD **)(a1 + 32);
      v7 = *v6;
      v8 = *(__int64 **)(a1 + 16);
      v13 = v7;
      v9 = v8[1];
      v14 = *v8;
      v10 = *(__int64 **)(a1 + 8);
      v15 = 2 * v9;
      v11 = v10[1];
      v16 = *v10;
      v12 = *(unsigned int **)a1;
      v17 = 2 * v11;
      v19 = 4;
      v20 = *v12;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
               v20,
               byte_1803302F4,
               a1,
               a4,
               (__int64)&v20,
               (__int64)&v19,
               &v16,
               &v14,
               (__int64)&v13,
               (__int64)&v18);
    }
  }
  return result;
}
