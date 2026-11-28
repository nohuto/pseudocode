/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x103D2A92
 * Callers:
 *     ?Destroy@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x103D1178 (-Destroy@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103D2CDF (-Stop@-$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTyp.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019AD38 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@@Z @ 0x1019D60F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@.c)
 *     ?get@?$static_lazy@VImmersiveIconsLogging@@@details@wil@@QAEPAVImmersiveIconsLogging@@P6AXXZ@Z @ 0x103D303C (-get@-$static_lazy@VImmersiveIconsLogging@@@details@wil@@QAEPAVImmersiveIconsLogging@@P6AXXZ@Z.c)
 */

int __thiscall wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _DWORD *this,
        int a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  int v6; // eax
  _QWORD *v7; // ecx
  int v8; // ecx
  _QWORD *v9; // esi
  DWORD CurrentThreadId; // eax
  int v11; // edx
  int v12; // ecx
  int v14; // [esp+Ch] [ebp-48h] BYREF
  int v15; // [esp+10h] [ebp-44h]
  int v16; // [esp+18h] [ebp-3Ch] BYREF
  int v17; // [esp+1Ch] [ebp-38h] BYREF
  int v18; // [esp+20h] [ebp-34h] BYREF
  int v19; // [esp+24h] [ebp-30h] BYREF
  int v20; // [esp+28h] [ebp-2Ch] BYREF
  int v21; // [esp+2Ch] [ebp-28h] BYREF
  const WCHAR *v22; // [esp+30h] [ebp-24h] BYREF
  int v23; // [esp+34h] [ebp-20h] BYREF
  const char *v24; // [esp+38h] [ebp-1Ch] BYREF
  int v25; // [esp+3Ch] [ebp-18h] BYREF
  const char *v26; // [esp+40h] [ebp-14h] BYREF
  const WCHAR *v27; // [esp+44h] [ebp-10h] BYREF
  int v28; // [esp+48h] [ebp-Ch] BYREF
  const char *v29; // [esp+4Ch] [ebp-8h] BYREF
  const WCHAR *v30; // [esp+50h] [ebp-4h] BYREF

  if ( a2 < 0 )
  {
    v3 = (int *)this[6];
    v4 = v3[15];
    if ( v4 < 0 && v4 == v3[17] )
      v5 = v3 + 16;
    else
      v5 = 0;
    v6 = wil::details::static_lazy<ImmersiveIconsLogging>::get(_lambda_01cd4dd2c6c0a7b440fad03fb71cebc8_::_lambda_invoker_cdecl_);
    if ( v5 )
    {
      v7 = *(_QWORD **)(v6 + 4);
      if ( *(_DWORD *)v7 > 2u && _tlgKeywordOn(v7, 0x200000000000LL) )
      {
        v30 = (const WCHAR *)v5[16];
        v29 = (const char *)v5[15];
        v28 = v5[14];
        v27 = (const WCHAR *)v5[13];
        v26 = (const char *)v5[12];
        v25 = v5[11];
        v24 = (const char *)v5[10];
        v23 = v5[4];
        v22 = (const WCHAR *)v5[3];
        v21 = *v5;
        v20 = v5[17];
        v19 = v5[8];
        v18 = v5[7];
        v17 = v5[1];
        v16 = (int)&v14;
        v15 = 0;
        v14 = 0x1000000;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v8,
          (unsigned __int8 *)byte_1005A1AD,
          (const GUID *)(this[6] + 8),
          v8,
          &v16,
          (int)&v17,
          (const char **)&v18,
          (int)&v19,
          (const char **)&v20,
          (int)&v21,
          &v22,
          (const WCHAR *)&v23,
          &v24,
          (const WCHAR *)&v25,
          &v26,
          &v27,
          (const WCHAR *)&v28,
          &v29,
          &v30);
      }
    }
    else
    {
      v9 = *(_QWORD **)(v6 + 4);
      if ( *(_DWORD *)v9 > 2u && _tlgKeywordOn(v9, 0x200000000000LL) )
      {
        CurrentThreadId = GetCurrentThreadId();
        v11 = this[6];
        v15 = 0;
        v14 = 0x1000000;
        v16 = *(_DWORD *)(v11 + 48);
        v12 = *(_DWORD *)(v11 + 44);
        v18 = CurrentThreadId;
        v20 = (int)&v14;
        v17 = v12;
        v19 = a2;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (int)v9,
          (unsigned __int8 *)&word_1005A132,
          (const GUID *)(v11 + 8),
          v12,
          &v20,
          (int)&v19,
          (int)&v18,
          (const char **)&v17,
          (const WCHAR **)&v16);
      }
    }
  }
  return (*(int (__thiscall **)(_DWORD *))(*this + 4))(this);
}
