/*
 * XREFs of ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x1803EE158
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x1803EE4B4 (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003B0BC (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z @ 0x1803EC26C (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333333333333@Z @ 0x1803ED7B4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@-$_tlgWrit.c)
 */

void __fastcall MTCUITelemetry::MTCUIDisappeared_(MTCUITelemetry *this)
{
  _QWORD *v2; // rax
  _DWORD *v3; // rdi
  int TickCount64; // eax
  int v5; // ecx
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+B0h] [rbp+7h] BYREF
  int v10; // [rsp+B4h] [rbp+Bh] BYREF
  int v11; // [rsp+B8h] [rbp+Fh] BYREF
  int v12; // [rsp+BCh] [rbp+13h] BYREF
  int v13; // [rsp+C0h] [rbp+17h] BYREF
  int v14; // [rsp+C4h] [rbp+1Bh] BYREF
  int v15; // [rsp+C8h] [rbp+1Fh] BYREF
  int v16; // [rsp+CCh] [rbp+23h] BYREF
  int v17; // [rsp+D0h] [rbp+27h] BYREF
  int v18; // [rsp+D4h] [rbp+2Bh] BYREF
  int v19; // [rsp+D8h] [rbp+2Fh] BYREF
  int v20; // [rsp+DCh] [rbp+33h] BYREF
  int v21; // [rsp+E0h] [rbp+37h] BYREF
  _DWORD v22[7]; // [rsp+E4h] [rbp+3Bh] BYREF
  int v23; // [rsp+110h] [rbp+67h] BYREF
  int v24; // [rsp+118h] [rbp+6Fh] BYREF
  int v25; // [rsp+120h] [rbp+77h] BYREF
  int v26; // [rsp+128h] [rbp+7Fh] BYREF

  if ( *((_BYTE *)this + 104) == 1 )
  {
    v2 = wil::details::static_lazy<MTCUILogging>::get(
           (__int64)this,
           _lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_);
    v3 = (_DWORD *)v2[1];
    if ( *v3 > 5u )
    {
      if ( tlgKeywordOn(v2[1], 0x400000000000LL) )
      {
        TickCount64 = GetTickCount64();
        v5 = *((_DWORD *)this + 20);
        v6 = TickCount64 - *((_DWORD *)this + 24);
        v11 = *((_DWORD *)this + 14);
        v12 = *((_DWORD *)this + 15);
        v13 = *((_DWORD *)this + 13);
        v14 = *((_DWORD *)this + 12);
        v15 = *((_DWORD *)this + 11);
        v16 = *((_DWORD *)this + 10);
        v17 = *((_DWORD *)this + 9);
        v18 = *((_DWORD *)this + 8);
        v19 = *((_DWORD *)this + 6);
        v20 = *((_DWORD *)this + 7);
        v21 = *((_DWORD *)this + 22);
        v23 = v5;
        v24 = *((_DWORD *)this + 21);
        v25 = *((_DWORD *)this + 19);
        v26 = *((_DWORD *)this + 18);
        v9 = *((_DWORD *)this + 16);
        v10 = *((_DWORD *)this + 17);
        v22[0] = v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v3,
          byte_18050289F,
          v7,
          v8,
          (__int64)v22,
          (__int64)&v21,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)&v12,
          (__int64)&v11,
          (__int64)&v10,
          (__int64)&v9,
          (__int64)&v26,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v23);
      }
    }
    *((_BYTE *)this + 104) = 0;
  }
}
