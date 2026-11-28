/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x69A441FC
 * Callers:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A3D39C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A4618A (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@@Z @ 0x69A258D1 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x69A25985 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 */

int __thiscall wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _DWORD *this,
        int a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  struct FileExplorerLogging *v6; // eax
  _QWORD *v7; // ecx
  int v8; // ecx
  _QWORD *v9; // esi
  int v10; // ecx
  int v11; // ecx
  const WCHAR *v13; // [esp+Ch] [ebp-44h] BYREF
  const char *v14; // [esp+10h] [ebp-40h] BYREF
  int v15; // [esp+14h] [ebp-3Ch] BYREF
  const WCHAR *v16; // [esp+18h] [ebp-38h] BYREF
  const char *v17; // [esp+1Ch] [ebp-34h] BYREF
  int v18; // [esp+20h] [ebp-30h] BYREF
  const char *v19; // [esp+24h] [ebp-2Ch] BYREF
  int v20; // [esp+28h] [ebp-28h] BYREF
  const WCHAR *v21; // [esp+2Ch] [ebp-24h] BYREF
  int v22; // [esp+30h] [ebp-20h] BYREF
  int v23; // [esp+34h] [ebp-1Ch] BYREF
  int v24; // [esp+38h] [ebp-18h] BYREF
  int CurrentThreadId; // [esp+3Ch] [ebp-14h] BYREF
  int v26; // [esp+40h] [ebp-10h] BYREF
  int v27; // [esp+44h] [ebp-Ch] BYREF
  int v28; // [esp+48h] [ebp-8h] BYREF
  int v29; // [esp+4Ch] [ebp-4h]

  if ( a2 < 0 )
  {
    v3 = (int *)this[6];
    v4 = v3[15];
    if ( v4 < 0 && v4 == v3[17] )
      v5 = v3 + 16;
    else
      v5 = 0;
    v6 = FileExplorerLogging::Instance();
    if ( v5 )
    {
      v7 = (_QWORD *)*((_DWORD *)v6 + 1);
      if ( *(_DWORD *)v7 > 2u && _tlgKeywordOn(v7, 0x200000000000LL) )
      {
        v13 = (const WCHAR *)v5[16];
        v14 = (const char *)v5[15];
        v15 = v5[14];
        v16 = (const WCHAR *)v5[13];
        v17 = (const char *)v5[12];
        v18 = v5[11];
        v19 = (const char *)v5[10];
        v20 = v5[4];
        v21 = (const WCHAR *)v5[3];
        v22 = *v5;
        v23 = v5[17];
        v24 = v5[8];
        CurrentThreadId = v5[7];
        v26 = v5[1];
        v27 = (int)&v28;
        v29 = 0;
        v28 = 0x1000000;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v8,
          (unsigned __int8 *)byte_69868EAB,
          (const GUID *)(this[6] + 8),
          v8,
          &v27,
          (int)&v26,
          (const char **)&CurrentThreadId,
          (int)&v24,
          (const char **)&v23,
          (int)&v22,
          &v21,
          (const WCHAR *)&v20,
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
      v9 = (_QWORD *)*((_DWORD *)v6 + 1);
      if ( *(_DWORD *)v9 > 2u && _tlgKeywordOn(v9, 0x200000000000LL) )
      {
        v10 = this[6];
        v27 = *(_DWORD *)(v10 + 48);
        v26 = *(_DWORD *)(v10 + 44);
        CurrentThreadId = GetCurrentThreadId();
        v29 = 0;
        v23 = (int)&v28;
        v24 = a2;
        v28 = 0x1000000;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (int)v9,
          (unsigned __int8 *)&word_69868FC2,
          (const GUID *)(this[6] + 8),
          v11,
          &v23,
          (int)&v24,
          (int)&CurrentThreadId,
          (const char **)&v26,
          (const WCHAR **)&v27);
      }
    }
  }
  return (*(int (__thiscall **)(_DWORD *))(*this + 4))(this);
}
