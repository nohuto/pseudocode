/*
 * XREFs of ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QAEXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPBG22@Z @ 0x102861A9
 * Callers:
 *     ?_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PAUIAssocHandler@@@Z @ 0x1028AF28 (-_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@333ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapSz@G@@55@Z @ 0x10283802 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U3@U3@@-$_t.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z @ 0x1028BA16 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z.c)
 */

char __thiscall OpenWithTelemetry::OpenWithDialogActivity::LogClose(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8,
        int a9)
{
  int v10; // eax
  _QWORD *v11; // ecx
  int v12; // ecx
  _BYTE v14[5]; // [esp+Bh] [ebp-1Dh] BYREF
  int v15; // [esp+10h] [ebp-18h] BYREF
  int v16; // [esp+14h] [ebp-14h] BYREF
  int v17; // [esp+18h] [ebp-10h] BYREF
  int v18; // [esp+1Ch] [ebp-Ch] BYREF
  int v19; // [esp+20h] [ebp-8h] BYREF
  int v20; // [esp+24h] [ebp-4h] BYREF

  v10 = wil::details::static_lazy<OpenWithLogging>::get(_lambda_f42e7cbea3eccd68eea151af7fafa019_::_lambda_invoker_cdecl_);
  v11 = *(_QWORD **)(v10 + 4);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v10) = _tlgKeywordOn(v11, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      *(_DWORD *)&v14[1] = a9;
      v15 = a8;
      v16 = a7;
      v14[0] = a6;
      v17 = a5;
      v18 = a4;
      v19 = a3;
      v20 = a2;
      LOBYTE(v10) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                      v12,
                      (unsigned __int8 *)&word_10058852,
                      (LPCGUID)(this[6] + 8),
                      v12,
                      (int)&v20,
                      (int)&v19,
                      (int)&v18,
                      (int)&v17,
                      (int)v14,
                      (const WCHAR **)&v16,
                      (const WCHAR **)&v15,
                      (const WCHAR **)&v14[1]);
    }
  }
  return v10;
}
