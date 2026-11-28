/*
 * XREFs of ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QAEXPBG000@Z @ 0x69993A6F
 * Callers:
 *     ??$StopWithResult@PAGPAGPAGPAG@SetAppAsDefault@DefaultAssocTelemetry@@QAEXJ$$QAPAG000@Z @ 0x699924E5 (--$StopWithResult@PAGPAGPAGPAG@SetAppAsDefault@DefaultAssocTelemetry@@QAEXJ$$QAPAG000@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U4@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564566666@Z @ 0x698A3222 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_698A3222.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@G@@555@Z @ 0x698A34FB (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U3@U3@U3@@-$_tlgW.c)
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A340 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6999B6A4 (-IgnoreCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe.c)
 */

void __thiscall DefaultAssocTelemetry::SetAppAsDefault::Stop(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  int v6; // edi
  int v7; // eax
  int v8; // edi
  struct DefaultAssocLogging *v9; // eax
  _QWORD *v10; // ecx
  int v11; // ecx
  _QWORD *v12; // edi
  DWORD CurrentThreadId; // eax
  int v14; // edx
  int v15; // ecx
  _DWORD v16[2]; // [esp+8h] [ebp-58h] BYREF
  int *v17; // [esp+10h] [ebp-50h] BYREF
  const unsigned __int16 *v18; // [esp+14h] [ebp-4Ch] BYREF
  const unsigned __int16 *v19; // [esp+18h] [ebp-48h] BYREF
  const char *v20; // [esp+1Ch] [ebp-44h] BYREF
  DWORD v21; // [esp+20h] [ebp-40h] BYREF
  const char *v22; // [esp+24h] [ebp-3Ch] BYREF
  int *v23; // [esp+28h] [ebp-38h] BYREF
  int v24; // [esp+2Ch] [ebp-34h] BYREF
  int v25; // [esp+30h] [ebp-30h] BYREF
  const char *v26; // [esp+34h] [ebp-2Ch] BYREF
  int v27; // [esp+38h] [ebp-28h] BYREF
  const char *v28; // [esp+3Ch] [ebp-24h] BYREF
  int v29; // [esp+40h] [ebp-20h] BYREF
  int v30; // [esp+44h] [ebp-1Ch] BYREF
  const char *v31; // [esp+48h] [ebp-18h] BYREF
  int v32; // [esp+4Ch] [ebp-14h] BYREF
  const unsigned __int16 *v33; // [esp+50h] [ebp-10h] BYREF
  const unsigned __int16 *v34; // [esp+54h] [ebp-Ch] BYREF
  const unsigned __int16 *v35; // [esp+58h] [ebp-8h] BYREF
  const unsigned __int16 *v36; // [esp+5Ch] [ebp-4h] BYREF

  v6 = *((_DWORD *)this + 6);
  v7 = *(_DWORD *)(v6 + 60);
  if ( v7 < 0 && v7 == *(_DWORD *)(v6 + 68) )
    v8 = v6 + 64;
  else
    v8 = 0;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
  v9 = DefaultAssocLogging::Instance();
  if ( v8 )
  {
    v10 = (_QWORD *)*((_DWORD *)v9 + 1);
    if ( *(_DWORD *)v10 > 5u && _tlgKeywordOn(v10, 0x400000000000LL) )
    {
      v36 = a5;
      v35 = a4;
      v34 = a3;
      v33 = a2;
      v32 = *(_DWORD *)(v8 + 64);
      v31 = *(const char **)(v8 + 60);
      v30 = *(_DWORD *)(v8 + 56);
      v29 = *(_DWORD *)(v8 + 52);
      v28 = *(const char **)(v8 + 48);
      v27 = *(_DWORD *)(v8 + 44);
      v26 = *(const char **)(v8 + 40);
      v25 = *(_DWORD *)(v8 + 16);
      v24 = *(_DWORD *)(v8 + 12);
      v23 = *(int **)v8;
      v22 = *(const char **)(v8 + 68);
      v21 = *(_DWORD *)(v8 + 32);
      v20 = *(const char **)(v8 + 28);
      v19 = *(const unsigned __int16 **)(v8 + 4);
      v18 = (const unsigned __int16 *)v16;
      v16[1] = 0;
      v16[0] = 0x1000000;
      v17 = `DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v11,
        (int)byte_6986CA81,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v11,
        (int *)&v17,
        (int *)&v18,
        (int)&v19,
        &v20,
        (int)&v21,
        &v22,
        (int)&v23,
        &v24,
        (int)&v25,
        &v26,
        (int)&v27,
        &v28,
        &v29,
        (int)&v30,
        &v31,
        &v32,
        &v33,
        &v34,
        &v35,
        &v36);
    }
  }
  else
  {
    v12 = (_QWORD *)*((_DWORD *)v9 + 1);
    if ( *(_DWORD *)v12 > 5u && _tlgKeywordOn(v12, 0x400000000000LL) )
    {
      v17 = (int *)a5;
      v18 = a4;
      v19 = a3;
      v20 = (const char *)a2;
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_DWORD *)this + 6);
      v21 = CurrentThreadId;
      v23 = `DefaultAssocTelemetry::SetAppAsDefault::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v22 = *(const char **)(v14 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        (int)v12,
        (int)&byte_6986C9E7,
        (const GUID *)(v14 + 8),
        v15,
        (int *)&v23,
        (int)&v22,
        (int)&v21,
        &v20,
        &v19,
        &v18,
        &v17);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
