/*
 * XREFs of ?TlgAggregateInternalRegisteredProviderEtwCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z @ 0x69958D60
 * Callers:
 *     __tlgEnableCallback@36 @ 0x69958CA0 (__tlgEnableCallback@36.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByRef@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$0BA@@@ABU?$_tlgWrapperByRef@$07@@44ABU?$_tlgWrapperByVal@$03@@5555@Z @ 0x69CC30AC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByRef@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     FlushLookUpTableBucket @ 0x69CC36F2 (FlushLookUpTableBucket.c)
 *     LookUpTableFlushPartial @ 0x69CC3918 (LookUpTableFlushPartial.c)
 *     UpdateInternalStatsOnFlush @ 0x69CC3A49 (UpdateInternalStatsOnFlush.c)
 */

void __stdcall TlgAggregateInternalRegisteredProviderEtwCallback(
        const struct _GUID *a1,
        unsigned int a2,
        int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        struct _EVENT_FILTER_DESCRIPTOR *a6,
        _DWORD *a7)
{
  void (__thiscall *v7)(_DWORD, const struct _GUID *, unsigned int, int, _DWORD, _DWORD, _DWORD, _DWORD, struct _EVENT_FILTER_DESCRIPTOR *, _DWORD); // esi
  unsigned int v8; // esi
  int v9; // ecx
  int v10; // eax
  _DWORD *v11; // esi
  int v12; // eax
  int v13; // [esp+Ch] [ebp-6Ch] BYREF
  int v14; // [esp+10h] [ebp-68h] BYREF
  int v15; // [esp+14h] [ebp-64h] BYREF
  int v16; // [esp+18h] [ebp-60h] BYREF
  int v17; // [esp+1Ch] [ebp-5Ch] BYREF
  char *v18; // [esp+20h] [ebp-58h] BYREF
  _DWORD *v19; // [esp+24h] [ebp-54h] BYREF
  char *v20; // [esp+28h] [ebp-50h] BYREF
  _DWORD *v21; // [esp+2Ch] [ebp-4Ch] BYREF
  _DWORD v22[2]; // [esp+30h] [ebp-48h] BYREF
  _BYTE v23[40]; // [esp+38h] [ebp-40h] BYREF
  _DWORD v24[4]; // [esp+64h] [ebp-14h] BYREF

  v7 = (void (__thiscall *)(_DWORD, const struct _GUID *, unsigned int, int, _DWORD, _DWORD, _DWORD, _DWORD, struct _EVENT_FILTER_DESCRIPTOR *, _DWORD))a7[46];
  if ( v7 )
    v7(v7, a1, a2, a3, a4, HIDWORD(a4), a5, HIDWORD(a5), a6, a7[47]);
  if ( a2 == 1 )
  {
    if ( a7[32] )
    {
      UpdateInternalStatsOnFlush(a7);
      v8 = 0;
      if ( *((_QWORD *)a7 + 18) )
      {
        if ( (unsigned int)dword_69D41DB0 > 5 && _tlgKeywordOn(&dword_69D41DB0, 0x400000000000LL) )
        {
          v22[0] = a7[40];
          v10 = a7[48];
          v22[1] = 0;
          v11 = *(_DWORD **)(v10 + 4);
          v12 = a7[45];
          v11 -= 4;
          v24[0] = *v11++;
          v24[1] = *v11++;
          v24[2] = *v11;
          v24[3] = v11[1];
          v13 = v12;
          v14 = a7[44];
          v15 = a7[43];
          v16 = a7[42];
          v17 = a7[41];
          v18 = (char *)(a7 + 36);
          v19 = v22;
          v20 = (char *)(a7 + 38);
          v21 = v24;
          _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v9,
            v9,
            &v21,
            &v20,
            &v19,
            &v18,
            &v17,
            &v16,
            &v15,
            &v14,
            &v13);
        }
        memset(v23, 0, sizeof(v23));
        qmemcpy(a7 + 36, v23, 0x28u);
        v8 = 0;
      }
      do
        FlushLookUpTableBucket(a7, v8++);
      while ( v8 < 0x20 );
    }
  }
  else if ( a2 == 2 )
  {
    LookUpTableFlushPartial(a7);
  }
}
