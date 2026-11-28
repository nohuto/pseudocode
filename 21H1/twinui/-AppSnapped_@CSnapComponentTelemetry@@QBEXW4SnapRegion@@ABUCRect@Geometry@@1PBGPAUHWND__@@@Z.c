/*
 * XREFs of ?AppSnapped_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@ABUCRect@Geometry@@1PBGPAUHWND__@@@Z @ 0x10385957
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x103876D8 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x100BB0C8 (-QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD (-CensorAppID@SQM@@YGPBGPBG@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33333333ABU?$_tlgWrapSz@G@@33@Z @ 0x103854C6 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U-$_tlgWrapSz@G@@U1@U1@@-$_tlgWriteTem.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SG?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x1038608B (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SG-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

char __stdcall CSnapComponentTelemetry::AppSnapped_(int a1, int *a2, int *a3, const WCHAR *a4, int a5)
{
  struct WindowManagementLogging *v5; // eax
  _QWORD *v6; // esi
  int v7; // ecx
  int TelemetrySnapRegion; // [esp+8h] [ebp-34h] BYREF
  int v10; // [esp+Ch] [ebp-30h] BYREF
  int v11; // [esp+10h] [ebp-2Ch] BYREF
  int v12; // [esp+14h] [ebp-28h] BYREF
  int v13; // [esp+18h] [ebp-24h] BYREF
  int v14; // [esp+1Ch] [ebp-20h] BYREF
  int v15; // [esp+20h] [ebp-1Ch] BYREF
  int v16; // [esp+24h] [ebp-18h] BYREF
  int v17; // [esp+28h] [ebp-14h] BYREF
  int v18; // [esp+2Ch] [ebp-10h] BYREF
  int v19; // [esp+30h] [ebp-Ch] BYREF
  int v20; // [esp+34h] [ebp-8h] BYREF
  int v21; // [esp+38h] [ebp-4h] BYREF

  v21 = 0;
  TabletModeHelpers::QueryTabletMode(&v21);
  v5 = WindowManagementLogging::Instance();
  v6 = (_QWORD *)*((_DWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v20 = v21;
      v19 = a5;
      v18 = (int)SQM::CensorAppID(a4);
      v17 = a3[3];
      v16 = a3[2];
      v15 = a3[1];
      v14 = *a3;
      v13 = a2[3];
      v12 = a2[2];
      v11 = a2[1];
      v10 = *a2;
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(a1);
      LOBYTE(v5) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (int)v6,
                     (unsigned __int8 *)&word_1006E552,
                     v7,
                     v7,
                     (int)&TelemetrySnapRegion,
                     (int)&v10,
                     (int)&v11,
                     (int)&v12,
                     (int)&v13,
                     (int)&v14,
                     (int)&v15,
                     (int)&v16,
                     (int)&v17,
                     (const WCHAR **)&v18,
                     (const WCHAR *)&v19,
                     (const WCHAR *)&v20);
    }
  }
  return (char)v5;
}
