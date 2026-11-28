/*
 * XREFs of ?FindInPCButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284D98
 * Callers:
 *     ??$FindInPCButtonClicked@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x10282FB5 (--$FindInPCButtonClicked@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U1@U2@U2@U2@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@D@@33333ABU?$_tlgWrapperByVal@$03@@334443@Z @ 0x1028350C (--$Write@U-$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$03@@U1@U1@U2@U2@U2@U1@@-$_tlgWrite.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IAE_NPBGABU_GUID@@PADI2H@Z @ 0x10289C42 (-_GeneratePageContextStrings@OpenWithTelemetry@@IAE_NPBGABU_GUID@@PADI2H@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z @ 0x1028BA16 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __thiscall OpenWithTelemetry::FindInPCButtonClicked_(
        OpenWithTelemetry *this,
        unsigned __int16 *a2,
        struct _GUID *rguid)
{
  _QWORD *v3; // ecx
  int v4; // ecx
  OpenWithTelemetry *v5; // [esp-8h] [ebp-180h]
  size_t v6; // [esp-4h] [ebp-17Ch]
  size_t v7; // [esp-4h] [ebp-17Ch]
  int v8; // [esp-4h] [ebp-17Ch]
  float StackCookie; // [esp+Ch] [ebp-16Ch] BYREF
  const char *StackCookie_4; // [esp+10h] [ebp-168h] BYREF
  int v11; // [esp+14h] [ebp-164h] BYREF
  int v12; // [esp+18h] [ebp-160h] BYREF
  int v13; // [esp+1Ch] [ebp-15Ch] BYREF
  int v14; // [esp+20h] [ebp-158h] BYREF
  int v15; // [esp+24h] [ebp-154h] BYREF
  int v16; // [esp+28h] [ebp-150h] BYREF
  int v17; // [esp+2Ch] [ebp-14Ch] BYREF
  int v18; // [esp+30h] [ebp-148h] BYREF
  int v19; // [esp+34h] [ebp-144h] BYREF
  int v20; // [esp+38h] [ebp-140h] BYREF
  int v21; // [esp+3Ch] [ebp-13Ch] BYREF
  char v22[40]; // [esp+40h] [ebp-138h] BYREF
  char v23[268]; // [esp+68h] [ebp-110h] BYREF

  LODWORD(v6) = 260;
  memset(v23, 0, v6);
  LODWORD(v7) = 39;
  memset(v22, 0, v7);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, rguid, v23, (unsigned int)v5, v22, v8) )
  {
    v3 = *(_QWORD **)(wil::details::static_lazy<OpenWithLogging>::get(_lambda_f42e7cbea3eccd68eea151af7fafa019_::_lambda_invoker_cdecl_)
                    + 4);
    if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
    {
      StackCookie = 0.0;
      v14 = (int)v22;
      v20 = (int)v23;
      StackCookie_4 = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v21 = (int)"OpenWithDialog";
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        (unsigned __int8 *)byte_10058531,
        v4,
        v4,
        (const char **)&v21,
        (const char **)&v20,
        (const char **)&v19,
        (const char **)&v18,
        (const char **)&v17,
        (const char **)&v16,
        (int)&v15,
        (const char **)&v14,
        (const char **)&v13,
        (int)&v12,
        (int)&v11,
        (int)&StackCookie,
        &StackCookie_4);
    }
  }
}
