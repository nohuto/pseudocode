/*
 * XREFs of ?StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MAEXXZ @ 0x69C03B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x6990A5FF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?GetFailureInfo@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEPBUFailureInfo@2@XZ @ 0x6999B68E (-GetFailureInfo@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6999B6A4 (-IgnoreCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6999C6B1 (-zInternalStop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x69A2537A (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69A2537A.c)
 */

void __thiscall DesktopIconLayoutTelemetry::DesktopIconMoves::StopActivity(
        DesktopIconLayoutTelemetry::DesktopIconMoves *this)
{
  int *FailureInfo; // edi
  struct DesktopIconLayoutLogging *v3; // eax
  _QWORD *v4; // ecx
  int v5; // ecx
  _QWORD *v6; // edi
  DWORD CurrentThreadId; // eax
  int v8; // edx
  _DWORD v9[2]; // [esp+8h] [ebp-48h] BYREF
  int v10; // [esp+10h] [ebp-40h] BYREF
  int v11; // [esp+14h] [ebp-3Ch] BYREF
  int v12; // [esp+18h] [ebp-38h] BYREF
  const char *v13; // [esp+1Ch] [ebp-34h] BYREF
  int v14; // [esp+20h] [ebp-30h] BYREF
  const char *v15; // [esp+24h] [ebp-2Ch] BYREF
  int v16; // [esp+28h] [ebp-28h] BYREF
  const WCHAR *v17; // [esp+2Ch] [ebp-24h] BYREF
  int v18; // [esp+30h] [ebp-20h] BYREF
  const char *v19; // [esp+34h] [ebp-1Ch] BYREF
  int v20; // [esp+38h] [ebp-18h] BYREF
  const char *v21; // [esp+3Ch] [ebp-14h] BYREF
  const WCHAR *v22; // [esp+40h] [ebp-10h] BYREF
  int v23; // [esp+44h] [ebp-Ch] BYREF
  const char *v24; // [esp+48h] [ebp-8h] BYREF
  const WCHAR *v25; // [esp+4Ch] [ebp-4h] BYREF

  FailureInfo = (int *)wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo(this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
  v3 = DesktopIconLayoutLogging::Instance();
  if ( FailureInfo )
  {
    v4 = (_QWORD *)*((_DWORD *)v3 + 1);
    if ( *(_DWORD *)v4 > 5u && _tlgKeywordOn(v4, 0x400000000000LL) )
    {
      v25 = (const WCHAR *)FailureInfo[16];
      v24 = (const char *)FailureInfo[15];
      v23 = FailureInfo[14];
      v22 = (const WCHAR *)FailureInfo[13];
      v21 = (const char *)FailureInfo[12];
      v20 = FailureInfo[11];
      v19 = (const char *)FailureInfo[10];
      v18 = FailureInfo[4];
      v17 = (const WCHAR *)FailureInfo[3];
      v16 = *FailureInfo;
      v15 = (const char *)FailureInfo[17];
      v14 = FailureInfo[8];
      v13 = (const char *)FailureInfo[7];
      v12 = FailureInfo[1];
      v11 = (int)v9;
      v9[1] = 0;
      v9[0] = 0x1000000;
      v10 = (int)`DefaultAssocTelemetry::OpenOnlineVerbInvoke::StopActivity'::`28'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v5,
        (unsigned __int8 *)&word_69870786,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v5,
        &v10,
        &v11,
        (int)&v12,
        &v13,
        (int)&v14,
        &v15,
        (int)&v16,
        &v17,
        (const WCHAR *)&v18,
        &v19,
        (const WCHAR *)&v20,
        &v21,
        &v22,
        (const WCHAR *)&v23,
        &v24,
        &v25);
    }
  }
  else
  {
    v6 = (_QWORD *)*((_DWORD *)v3 + 1);
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_DWORD *)this + 6);
      v10 = CurrentThreadId;
      v12 = (int)`DefaultAssocTelemetry::OpenOnlineVerbInvoke::StopActivity'::`28'::_tlgActivityPrivacyTag;
      v11 = *(_DWORD *)(v8 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v6,
        (unsigned __int8 *)byte_69870735,
        (LPCGUID)(v8 + 8),
        0,
        &v12,
        (int)&v11,
        (int)&v10);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
