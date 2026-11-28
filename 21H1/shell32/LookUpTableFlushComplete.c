/*
 * XREFs of LookUpTableFlushComplete @ 0x6995814E
 * Callers:
 *     _TlgUnregisterAggregateProvider@4 @ 0x69958043 (_TlgUnregisterAggregateProvider@4.c)
 *     ?TlgAggregateInternalProviderCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z @ 0x69958D40 (-TlgAggregateInternalProviderCallback@@YGXPBU_GUID@@KE_K1PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z.c)
 *     TlgAggregateFlushTimerCallback @ 0x69CC3A02 (TlgAggregateFlushTimerCallback.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByRef@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$0BA@@@ABU?$_tlgWrapperByRef@$07@@44ABU?$_tlgWrapperByVal@$03@@5555@Z @ 0x69CC30AC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByRef@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@U3@U.c)
 *     FlushLookUpTableBucket @ 0x69CC36F2 (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x69CC3A49 (UpdateInternalStatsOnFlush.c)
 */

void __thiscall LookUpTableFlushComplete(_DWORD *this)
{
  _DWORD *v1; // ecx
  bool v2; // zf
  unsigned int v3; // ebx
  int v4; // eax
  _DWORD *v5; // esi
  _DWORD *StackCookie; // [esp+Ch] [ebp-74h]
  int StackCookie_4; // [esp+10h] [ebp-70h] BYREF
  int v8; // [esp+14h] [ebp-6Ch] BYREF
  int v9; // [esp+18h] [ebp-68h] BYREF
  int v10; // [esp+1Ch] [ebp-64h] BYREF
  int v11; // [esp+20h] [ebp-60h] BYREF
  _DWORD *v12; // [esp+24h] [ebp-5Ch] BYREF
  _DWORD *v13; // [esp+28h] [ebp-58h] BYREF
  _DWORD *v14; // [esp+2Ch] [ebp-54h] BYREF
  _DWORD *v15; // [esp+30h] [ebp-50h] BYREF
  void *v16; // [esp+34h] [ebp-4Ch]
  _DWORD v17[2]; // [esp+38h] [ebp-48h] BYREF
  _BYTE v18[40]; // [esp+40h] [ebp-40h] BYREF
  _DWORD v19[4]; // [esp+6Ch] [ebp-14h] BYREF

  StackCookie = this;
  if ( this[32] )
  {
    UpdateInternalStatsOnFlush();
    v2 = *((_QWORD *)v1 + 18) == 0LL;
    v16 = v1 + 36;
    v3 = 0;
    if ( !v2 )
    {
      if ( (unsigned int)dword_69D41DB0 > 5 && _tlgKeywordOn(&dword_69D41DB0, 0x400000000000LL) )
      {
        v17[1] = 0;
        v17[0] = StackCookie[40];
        v4 = StackCookie[45];
        v5 = (_DWORD *)(*(_DWORD *)(StackCookie[48] + 4) - 16);
        v19[0] = *v5++;
        v19[1] = *v5++;
        v19[2] = *v5;
        v19[3] = v5[1];
        StackCookie_4 = v4;
        v8 = StackCookie[44];
        v9 = StackCookie[43];
        v10 = StackCookie[42];
        v11 = StackCookie[41];
        v12 = StackCookie + 36;
        v13 = v17;
        v14 = StackCookie + 38;
        v15 = v19;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          StackCookie,
          StackCookie,
          &v15,
          &v14,
          &v13,
          &v12,
          &v11,
          &v10,
          &v9,
          &v8,
          &StackCookie_4);
      }
      memset(v18, 0, sizeof(v18));
      qmemcpy(v16, v18, 0x28u);
      v1 = StackCookie;
    }
    do
    {
      FlushLookUpTableBucket(v1, v3);
      v1 = StackCookie;
      ++v3;
    }
    while ( v3 < 0x20 );
  }
}
