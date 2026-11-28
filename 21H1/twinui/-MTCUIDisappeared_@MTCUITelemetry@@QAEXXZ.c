/*
 * XREFs of ?MTCUIDisappeared_@MTCUITelemetry@@QAEXXZ @ 0x103C4404
 * Callers:
 *     ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SGXXZ @ 0x103C3B98 (--$MTCUIDisappeared@$$V@MTCUITelemetry@@SGXXZ.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z @ 0x103C2ADC (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33333333333333333@Z @ 0x103C3C0F (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@-$_tlgWrit.c)
 */

void __thiscall MTCUITelemetry::MTCUIDisappeared_(MTCUITelemetry *this)
{
  _QWORD *v2; // edi
  int TickCount64; // eax
  int v4; // ecx
  int v5; // edx
  int v6; // [esp+8h] [ebp-48h] BYREF
  int v7; // [esp+Ch] [ebp-44h] BYREF
  int v8; // [esp+10h] [ebp-40h] BYREF
  int v9; // [esp+14h] [ebp-3Ch] BYREF
  int v10; // [esp+18h] [ebp-38h] BYREF
  int v11; // [esp+1Ch] [ebp-34h] BYREF
  int v12; // [esp+20h] [ebp-30h] BYREF
  int v13; // [esp+24h] [ebp-2Ch] BYREF
  int v14; // [esp+28h] [ebp-28h] BYREF
  int v15; // [esp+2Ch] [ebp-24h] BYREF
  int v16; // [esp+30h] [ebp-20h] BYREF
  int v17; // [esp+34h] [ebp-1Ch] BYREF
  int v18; // [esp+38h] [ebp-18h] BYREF
  int v19; // [esp+3Ch] [ebp-14h] BYREF
  int v20; // [esp+40h] [ebp-10h] BYREF
  int v21; // [esp+44h] [ebp-Ch] BYREF
  int v22; // [esp+48h] [ebp-8h] BYREF
  int v23; // [esp+4Ch] [ebp-4h] BYREF

  if ( *((_BYTE *)this + 96) == 1 )
  {
    v2 = (_QWORD *)*((_DWORD *)wil::details::static_lazy<MTCUILogging>::get(_lambda_7335f4f6a6dc289bd7df1855ea5aa9f5_::_lambda_invoker_cdecl_)
                   + 1);
    if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
    {
      TickCount64 = GetTickCount64();
      v4 = *((_DWORD *)this + 18);
      v9 = *((_DWORD *)this + 16);
      v10 = *((_DWORD *)this + 14);
      v11 = *((_DWORD *)this + 15);
      v12 = *((_DWORD *)this + 12);
      v13 = *((_DWORD *)this + 13);
      v14 = *((_DWORD *)this + 11);
      v15 = *((_DWORD *)this + 10);
      v16 = *((_DWORD *)this + 9);
      v17 = *((_DWORD *)this + 8);
      v18 = *((_DWORD *)this + 7);
      v19 = *((_DWORD *)this + 6);
      v20 = *((_DWORD *)this + 4);
      v21 = *((_DWORD *)this + 5);
      v22 = *((_DWORD *)this + 20);
      v5 = TickCount64 - *((_DWORD *)this + 22);
      v6 = v4;
      v7 = *((_DWORD *)this + 19);
      v8 = *((_DWORD *)this + 17);
      v23 = v5;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v2,
        (unsigned __int8 *)&word_10072416,
        v8,
        v8,
        (int)&v23,
        (int)&v22,
        (int)&v21,
        (int)&v20,
        (int)&v19,
        (int)&v18,
        (int)&v17,
        (int)&v16,
        (int)&v15,
        (int)&v14,
        (int)&v13,
        (int)&v12,
        (int)&v11,
        (int)&v10,
        (int)&v9,
        (int)&v8,
        (int)&v7,
        (int)&v6);
    }
    *((_BYTE *)this + 96) = 0;
  }
}
