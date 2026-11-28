/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x69922466
 * Callers:
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991059B (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699222DF (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241 (-Instance@IconCacheLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@@Z @ 0x69A258D1 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x69A25985 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 */

int __thiscall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _DWORD *this,
        int a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  struct IconCacheLogging *v6; // eax
  int v7; // ecx
  _DWORD *v8; // esi
  int v9; // ecx
  int v10; // ecx
  int v12; // [esp+Ch] [ebp-44h] BYREF
  int v13; // [esp+10h] [ebp-40h] BYREF
  int v14; // [esp+14h] [ebp-3Ch] BYREF
  int v15; // [esp+18h] [ebp-38h] BYREF
  int v16; // [esp+1Ch] [ebp-34h] BYREF
  int v17; // [esp+20h] [ebp-30h] BYREF
  int v18; // [esp+24h] [ebp-2Ch] BYREF
  int v19; // [esp+28h] [ebp-28h] BYREF
  int v20; // [esp+2Ch] [ebp-24h] BYREF
  int v21; // [esp+30h] [ebp-20h] BYREF
  int v22; // [esp+34h] [ebp-1Ch] BYREF
  int v23; // [esp+38h] [ebp-18h] BYREF
  int CurrentThreadId; // [esp+3Ch] [ebp-14h] BYREF
  int v25; // [esp+40h] [ebp-10h] BYREF
  int v26; // [esp+44h] [ebp-Ch] BYREF
  int v27; // [esp+48h] [ebp-8h] BYREF
  int v28; // [esp+4Ch] [ebp-4h]

  if ( a2 < 0 )
  {
    v3 = (int *)this[6];
    v4 = v3[15];
    if ( v4 < 0 && v4 == v3[17] )
      v5 = v3 + 16;
    else
      v5 = 0;
    v6 = IconCacheLogging::Instance();
    if ( v5 )
    {
      if ( **((_DWORD **)v6 + 1) > 2u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
      {
        v12 = v5[16];
        v13 = v5[15];
        v14 = v5[14];
        v15 = v5[13];
        v16 = v5[12];
        v17 = v5[11];
        v18 = v5[10];
        v19 = v5[4];
        v20 = v5[3];
        v21 = *v5;
        v22 = v5[17];
        v23 = v5[8];
        CurrentThreadId = v5[7];
        v25 = v5[1];
        v26 = (int)&v27;
        v28 = 0;
        v27 = 0x1000000;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          this[6] + 8,
          v7,
          &v26,
          &v25,
          &CurrentThreadId,
          &v23,
          &v22,
          &v21,
          &v20,
          &v19,
          &v18,
          &v17,
          &v16,
          &v15,
          &v14,
          &v13,
          &v12);
      }
    }
    else
    {
      v8 = (_DWORD *)*((_DWORD *)v6 + 1);
      if ( *v8 > 2u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
      {
        v9 = this[6];
        v26 = *(_DWORD *)(v9 + 48);
        v25 = *(_DWORD *)(v9 + 44);
        CurrentThreadId = GetCurrentThreadId();
        v28 = 0;
        v22 = (int)&v27;
        v23 = a2;
        v27 = 0x1000000;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (int)v8,
          (int)&word_69868FC2,
          this[6] + 8,
          v10,
          (int)&v22,
          (int)&v23,
          (int)&CurrentThreadId,
          (int)&v25,
          (int)&v26);
      }
    }
  }
  return (*(int (__thiscall **)(_DWORD *))(*this + 4))(this);
}
