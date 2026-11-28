/*
 * XREFs of LookUpTableFlushComplete @ 0x1800ACE8C
 * Callers:
 *     ATL_DllMain @ 0x1800ACA40 (ATL_DllMain.c)
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800C5740 (-TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 *     FlushTimerCallbackUserMode @ 0x180545AA0 (FlushTimerCallbackUserMode.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x1805452B0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     FlushLookUpTableBucket @ 0x1805459FC (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x180545DD8 (UpdateInternalStatsOnFlush.c)
 */

void __fastcall LookUpTableFlushComplete(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rcx
  int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // rcx
  __int128 v7; // xmm0
  int v8; // [rsp+70h] [rbp-29h] BYREF
  int v9; // [rsp+74h] [rbp-25h] BYREF
  int v10; // [rsp+78h] [rbp-21h] BYREF
  int v11; // [rsp+7Ch] [rbp-1Dh] BYREF
  int v12; // [rsp+80h] [rbp-19h] BYREF
  __int64 v13; // [rsp+88h] [rbp-11h] BYREF
  __int64 v14; // [rsp+90h] [rbp-9h] BYREF
  __int64 v15; // [rsp+98h] [rbp-1h] BYREF
  __int128 *v16; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+2Fh]
  __int128 v18; // [rsp+D0h] [rbp+37h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 256) )
  {
    UpdateInternalStatsOnFlush();
    if ( *(_QWORD *)(v3 + 272) )
    {
      if ( (unsigned int)dword_1806FE330 > 5 && tlgKeywordOn((__int64)&dword_1806FE330, 0x400000000000LL) )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(a1 + 328) + 8LL);
        v7 = *(_OWORD *)(v6 - 16);
        v8 = *(_DWORD *)(a1 + 308);
        v9 = *(_DWORD *)(a1 + 304);
        v10 = *(_DWORD *)(a1 + 300);
        v11 = *(_DWORD *)(a1 + 296);
        v12 = *(_DWORD *)(a1 + 292);
        v14 = *(unsigned int *)(a1 + 288);
        v15 = *(_QWORD *)(a1 + 280);
        v16 = &v18;
        v18 = v7;
        v13 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v6,
          (unsigned int)&unk_18064564F,
          v4,
          v5,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)&v12,
          (__int64)&v11,
          (__int64)&v10,
          (__int64)&v9,
          (__int64)&v8);
      }
      *(_OWORD *)(a1 + 272) = 0LL;
      v17 = 0LL;
      *(_OWORD *)(a1 + 288) = 0LL;
      *(_QWORD *)(a1 + 304) = v17;
    }
    do
      FlushLookUpTableBucket(a1, v1++);
    while ( v1 < 0x20 );
  }
}
