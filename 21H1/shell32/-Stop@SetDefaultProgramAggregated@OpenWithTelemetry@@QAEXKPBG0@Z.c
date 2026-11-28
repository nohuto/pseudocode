/*
 * XREFs of ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QAEXKPBG0@Z @ 0x69AC1086
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69998492 (-_ReapplyUserAssociationsXml@@YGJPAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YGXXZ @ 0x69AC1CDF (-_DeleteProtectedFileAssocChoices@@YGXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A340 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Provider@OpenWithLogging@@SGQBU_tlgProvider_t@@XZ @ 0x6990A49F (-Provider@OpenWithLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456466@Z @ 0x69ABF52C (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69ABF52C.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapSz@G@@5@Z @ 0x69ABF7EC (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 */

void __thiscall OpenWithTelemetry::SetDefaultProgramAggregated::Stop(
        OpenWithTelemetry::SetDefaultProgramAggregated *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int *v5; // edi
  int v6; // eax
  int *v7; // edi
  const struct _tlgProvider_t *v8; // eax
  int v9; // ecx
  int v10; // edi
  DWORD CurrentThreadId; // eax
  int v12; // ecx
  const WCHAR *v13; // [esp+Ch] [ebp-54h] BYREF
  const WCHAR *v14; // [esp+10h] [ebp-50h] BYREF
  unsigned int v15; // [esp+14h] [ebp-4Ch] BYREF
  const WCHAR *v16; // [esp+18h] [ebp-48h] BYREF
  const char *v17; // [esp+1Ch] [ebp-44h] BYREF
  int v18; // [esp+20h] [ebp-40h] BYREF
  const WCHAR *v19; // [esp+24h] [ebp-3Ch] BYREF
  const char *v20; // [esp+28h] [ebp-38h] BYREF
  int v21; // [esp+2Ch] [ebp-34h] BYREF
  const char *v22; // [esp+30h] [ebp-30h] BYREF
  int v23; // [esp+34h] [ebp-2Ch] BYREF
  const WCHAR *v24; // [esp+38h] [ebp-28h] BYREF
  int v25; // [esp+3Ch] [ebp-24h] BYREF
  int v26; // [esp+40h] [ebp-20h] BYREF
  int v27; // [esp+44h] [ebp-1Ch] BYREF
  int v28; // [esp+48h] [ebp-18h] BYREF
  int v29; // [esp+4Ch] [ebp-14h] BYREF
  int v30; // [esp+50h] [ebp-10h] BYREF
  int v31; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v32[2]; // [esp+58h] [ebp-8h] BYREF

  v5 = (int *)*((_DWORD *)this + 6);
  v6 = v5[15];
  if ( v6 < 0 && v6 == v5[17] )
    v7 = v5 + 16;
  else
    v7 = 0;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
  v8 = OpenWithLogging::Provider();
  if ( v7 )
  {
    if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x400000000000LL) )
    {
      v13 = a4;
      v14 = a3;
      v15 = a2;
      v16 = (const WCHAR *)v7[16];
      v17 = (const char *)v7[15];
      v18 = v7[14];
      v19 = (const WCHAR *)v7[13];
      v20 = (const char *)v7[12];
      v21 = v7[11];
      v22 = (const char *)v7[10];
      v23 = v7[4];
      v24 = (const WCHAR *)v7[3];
      v25 = *v7;
      v26 = v7[17];
      v27 = v7[8];
      v28 = v7[7];
      v29 = v7[1];
      v30 = (int)v32;
      v32[0] = 0x1000000;
      v32[1] = 0;
      v31 = (int)`OpenWithTelemetry::SetDefaultProgramAggregated::Stop'::`28'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v9,
        (unsigned __int8 *)byte_6986CE51,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v9,
        &v31,
        &v30,
        (int)&v29,
        (const char **)&v28,
        (int)&v27,
        (const char **)&v26,
        (int)&v25,
        &v24,
        (const WCHAR *)&v23,
        &v22,
        (const WCHAR *)&v21,
        &v20,
        &v19,
        (const WCHAR *)&v18,
        &v17,
        &v16,
        (const WCHAR *)&v15,
        &v14,
        &v13);
    }
  }
  else
  {
    v10 = (int)v8;
    if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x400000000000LL) )
    {
      v31 = (int)a4;
      v30 = (int)a3;
      v29 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_DWORD *)this + 6);
      v28 = CurrentThreadId;
      v26 = (int)`OpenWithTelemetry::SetDefaultProgramAggregated::Stop'::`28'::_tlgActivityPrivacyTag;
      v27 = *(_DWORD *)(v12 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v10,
        (unsigned __int8 *)byte_6986CDDD,
        (LPCGUID)(v12 + 8),
        v12,
        &v26,
        (int)&v27,
        (int)&v28,
        (int)&v29,
        (const WCHAR **)&v30,
        (const WCHAR **)&v31);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::SetDefaultProgramAggregated *)((char *)this + 4));
}
