/*
 * XREFs of ??R_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@QEBA@XZ @ 0x1800E87F8
 * Callers:
 *     ??1?$lambda_call@V_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@@details@wil@@QEAA@XZ @ 0x1800E8490 (--1-$lambda_call@V_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@@details@wil@@QEAA@XZ.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1800E84B0 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@4433@Z @ 0x180004838 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@U2@U2@U1@U1@@-$_tlgWriteTemplate@$$A6AJ.c)
 */

ULONG __fastcall _lambda_aa34a4cbaa2001dae619bdcb14d6a587_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG result; // eax
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  unsigned int *v12; // rax
  int v13; // [rsp+60h] [rbp+17h] BYREF
  __int64 v14; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh] BYREF
  __int16 v17; // [rsp+80h] [rbp+37h]
  __int64 v18; // [rsp+88h] [rbp+3Fh] BYREF
  __int16 v19; // [rsp+90h] [rbp+47h]
  int v20; // [rsp+B8h] [rbp+6Fh] BYREF
  int v21; // [rsp+C0h] [rbp+77h] BYREF
  int v22; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && (qword_18038C240 & 0x20000) != 0 )
  {
    result = qword_18038C248 & 0x20000;
    if ( (qword_18038C248 & 0x20000) == qword_18038C248 )
    {
      v6 = *(__int64 **)(a1 + 24);
      v20 = **(_DWORD **)(a1 + 32);
      v21 = *v6;
      v7 = *v6;
      v14 = v6[1];
      v8 = *(__int64 **)(a1 + 16);
      v15 = v7;
      v9 = v8[1];
      v16 = *v8;
      v10 = *(__int64 **)(a1 + 8);
      v17 = 2 * v9;
      v11 = v10[1];
      v18 = *v10;
      v12 = *(unsigned int **)a1;
      v19 = 2 * v11;
      v22 = 3;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
               *v12,
               byte_1803315FE,
               a1,
               a4,
               (__int64)&v13,
               (__int64)&v22,
               &v18,
               &v16,
               &v14,
               (__int64)&v21,
               (__int64)&v20);
    }
  }
  return result;
}
