/*
 * XREFs of ??$ToolUsed@PBGPBGPBGAA_NPBG@InputDialTelemetry@InputDial@@SGX$$QAPBG00AA_N0@Z @ 0x102A0A29
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33ABU?$_tlgWrapperByVal@$03@@3ABU?$_tlgWrapperByRef@$07@@@Z @ 0x1009A284 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByRef@$07@@@-$_tlgWrit.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 */

char __fastcall InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        int *a1,
        int *a2,
        int *a3,
        unsigned __int8 *a4,
        int *a5)
{
  struct InputDial::InputDialTelemetry *v7; // eax
  _QWORD *v8; // ecx
  int v9; // ecx
  _DWORD *v11; // [esp+8h] [ebp-20h] BYREF
  int v12; // [esp+Ch] [ebp-1Ch] BYREF
  int v13; // [esp+10h] [ebp-18h] BYREF
  int v14; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+1Ch] [ebp-Ch] BYREF
  _DWORD v17[2]; // [esp+20h] [ebp-8h] BYREF

  v7 = InputDial::InputDialTelemetry::Instance();
  v8 = (_QWORD *)*((_DWORD *)v7 + 1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v7) = _tlgKeywordOn(v8, 0x800000000000LL);
    if ( (_BYTE)v7 )
    {
      v17[1] = 0;
      v11 = v17;
      v17[0] = 0x2000000;
      v12 = *a5;
      v13 = *a4;
      v14 = *a3;
      v15 = *a2;
      v16 = *a1;
      LOBYTE(v7) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
                     v9,
                     (int)&byte_1005A9D3,
                     v9,
                     v9,
                     &v16,
                     &v15,
                     &v14,
                     (int)&v13,
                     &v12,
                     (int *)&v11);
    }
  }
  return (char)v7;
}
