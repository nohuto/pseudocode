/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x6990A6D9
 * Callers:
 *     ?Destroy@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69908991 (-Destroy@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699097BE (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z @ 0x6990AAA6 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@@Z @ 0x69A258D1 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x69A25985 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 */

int __thiscall wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _DWORD *this,
        int a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  int v6; // eax
  int v7; // ecx
  _DWORD *v8; // esi
  int v9; // ecx
  int v10; // ecx
  int v12; // [esp+Ch] [ebp-48h] BYREF
  int v13; // [esp+10h] [ebp-44h]
  int v14; // [esp+18h] [ebp-3Ch] BYREF
  int v15; // [esp+1Ch] [ebp-38h] BYREF
  int CurrentThreadId; // [esp+20h] [ebp-34h] BYREF
  int v17; // [esp+24h] [ebp-30h] BYREF
  int v18; // [esp+28h] [ebp-2Ch] BYREF
  int v19; // [esp+2Ch] [ebp-28h] BYREF
  int v20; // [esp+30h] [ebp-24h] BYREF
  int v21; // [esp+34h] [ebp-20h] BYREF
  int v22; // [esp+38h] [ebp-1Ch] BYREF
  int v23; // [esp+3Ch] [ebp-18h] BYREF
  int v24; // [esp+40h] [ebp-14h] BYREF
  int v25; // [esp+44h] [ebp-10h] BYREF
  int v26; // [esp+48h] [ebp-Ch] BYREF
  int v27; // [esp+4Ch] [ebp-8h] BYREF
  int v28; // [esp+50h] [ebp-4h] BYREF

  if ( a2 < 0 )
  {
    v3 = (int *)this[6];
    v4 = v3[15];
    if ( v4 < 0 && v4 == v3[17] )
      v5 = v3 + 16;
    else
      v5 = 0;
    v6 = wil::details::static_lazy<FileExplorerPerf>::get(_lambda_ef7a3103ca688aff8025becd9725077c_::_lambda_invoker_cdecl_);
    if ( v5 )
    {
      if ( **(_DWORD **)(v6 + 4) > 2u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
      {
        v28 = v5[16];
        v27 = v5[15];
        v26 = v5[14];
        v25 = v5[13];
        v24 = v5[12];
        v23 = v5[11];
        v22 = v5[10];
        v21 = v5[4];
        v20 = v5[3];
        v19 = *v5;
        v18 = v5[17];
        v17 = v5[8];
        CurrentThreadId = v5[7];
        v15 = v5[1];
        v14 = (int)&v12;
        v13 = 0;
        v12 = 0x1000000;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          this[6] + 8,
          v7,
          &v14,
          &v15,
          &CurrentThreadId,
          &v17,
          &v18,
          &v19,
          &v20,
          &v21,
          &v22,
          &v23,
          &v24,
          &v25,
          &v26,
          &v27,
          &v28);
      }
    }
    else
    {
      v8 = *(_DWORD **)(v6 + 4);
      if ( *v8 > 2u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
      {
        v9 = this[6];
        v14 = *(_DWORD *)(v9 + 48);
        v15 = *(_DWORD *)(v9 + 44);
        CurrentThreadId = GetCurrentThreadId();
        v13 = 0;
        v18 = (int)&v12;
        v17 = a2;
        v12 = 0x1000000;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (int)v8,
          (int)&word_69868FC2,
          this[6] + 8,
          v10,
          (int)&v18,
          (int)&v17,
          (int)&CurrentThreadId,
          (int)&v15,
          (int)&v14);
      }
    }
  }
  return (*(int (__thiscall **)(_DWORD *))(*this + 4))(this);
}
