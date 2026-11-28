/*
 * XREFs of ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXPBUWorkAreaWithDPI@@PBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x69D0C099
 * Callers:
 *     ?LogGridWorkspaces@IconLayoutEngine@@QAEJPAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x69D0C1A9 (-LogGridWorkspaces@IconLayoutEngine@@QAEJPAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperPtrSize@@U1@U1@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3ABU_tlgWrapperPtrSize@@3334444@Z @ 0x69D0BE99 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperPtrSize@@U1@U1@U1@U2@U2@U2@U2@@-$_tlgWriteTempl.c)
 */

struct DesktopIconLayoutLogging *__thiscall DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned int a7,
        int a8,
        int a9)
{
  struct DesktopIconLayoutLogging *result; // eax
  _DWORD *v11; // edi
  int v12; // [esp+10h] [ebp-50h] BYREF
  int v13; // [esp+14h] [ebp-4Ch] BYREF
  int v14; // [esp+18h] [ebp-48h] BYREF
  int v15; // [esp+1Ch] [ebp-44h] BYREF
  int v16; // [esp+20h] [ebp-40h] BYREF
  int v17[2]; // [esp+24h] [ebp-3Ch] BYREF
  int v18[2]; // [esp+2Ch] [ebp-34h] BYREF
  int v19[2]; // [esp+34h] [ebp-2Ch] BYREF
  int v20[2]; // [esp+3Ch] [ebp-24h] BYREF
  int v21[2]; // [esp+44h] [ebp-1Ch] BYREF
  unsigned __int16 v22; // [esp+4Ch] [ebp-14h] BYREF
  _DWORD v23[3]; // [esp+50h] [ebp-10h] BYREF

  v23[0] = a8;
  v23[1] = a9;
  v22 = a4;
  result = DesktopIconLayoutLogging::Instance();
  v11 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v11 > 5u )
  {
    v17[0] = a3;
    v18[1] = 2;
    v17[1] = 20 * v22;
    v18[0] = (int)&v22;
    v19[0] = a2;
    v20[1] = 2;
    v21[1] = 8;
    v19[1] = 24 * v22;
    v20[0] = (int)&v22;
    v13 = a6;
    v14 = a5;
    v21[0] = (int)v23;
    v15 = (a7 >> 2) & 1;
    v16 = (a7 >> 1) & 1;
    v12 = a4;
    return (struct DesktopIconLayoutLogging *)_tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
                                                (int)v11,
                                                (unsigned __int8 *)&byte_69873E8F,
                                                (LPCGUID)(this[6] + 8),
                                                v16,
                                                (int)&v16,
                                                (int)&v15,
                                                v21,
                                                (int)&v14,
                                                (int)&v13,
                                                (int)&v12,
                                                v20,
                                                v19,
                                                v18,
                                                v17);
  }
  return result;
}
