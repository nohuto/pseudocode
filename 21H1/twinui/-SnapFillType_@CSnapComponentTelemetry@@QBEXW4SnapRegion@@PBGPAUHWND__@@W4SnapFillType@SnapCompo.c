/*
 * XREFs of ?SnapFillType_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@PBGPAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x10386B88
 * Callers:
 *     ??$SnapFillType@AAW4SnapRegion@@PBGPAUHWND__@@W40SnapComponentTelemetry@@ABW4FillRule@SnapLayoutHelpers@@ABW445@ABW4Edge@5@ABW465@@CSnapComponentTelemetry@@SGXAAW4SnapRegion@@$$QAPBG$$QAPAUHWND__@@$$QAW4SnapFillType@SnapComponentTelemetry@@ABW4FillRule@SnapLayoutHelpers@@4ABW4Edge@6@5@Z @ 0x1038546A (--$SnapFillType@AAW4SnapRegion@@PBGPAUHWND__@@W40SnapComponentTelemetry@@ABW4FillRule@SnapLayout.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD (-CensorAppID@SQM@@YGPBGPBG@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@333333@Z @ 0x103855F1 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6GJ.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SG?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x1038608B (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SG-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

char __stdcall CSnapComponentTelemetry::SnapFillType_(
        void *a1,
        const WCHAR *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  struct WindowManagementLogging *v8; // eax
  _QWORD *v9; // esi
  int v10; // ecx
  int TelemetrySnapRegion; // [esp+8h] [ebp-20h] BYREF
  int v13; // [esp+Ch] [ebp-1Ch] BYREF
  int v14; // [esp+10h] [ebp-18h] BYREF
  int v15; // [esp+14h] [ebp-14h] BYREF
  int v16; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+1Ch] [ebp-Ch] BYREF
  int v18; // [esp+20h] [ebp-8h] BYREF
  int v19; // [esp+24h] [ebp-4h] BYREF

  v8 = WindowManagementLogging::Instance();
  v9 = (_QWORD *)*((_DWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v8) = _tlgKeywordOn(v9, 0x200000000000LL);
    if ( (_BYTE)v8 )
    {
      v19 = a8;
      v18 = a7;
      v17 = a6;
      v16 = a5;
      v15 = a4;
      v14 = a3;
      v13 = (int)SQM::CensorAppID(a2);
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(a1);
      LOBYTE(v8) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (int)v9,
                     (unsigned __int8 *)&word_1006E5F6,
                     v10,
                     v10,
                     (int)&TelemetrySnapRegion,
                     (const WCHAR **)&v13,
                     (const WCHAR *)&v14,
                     (const WCHAR *)&v15,
                     (const WCHAR *)&v16,
                     (const WCHAR *)&v17,
                     (const WCHAR *)&v18,
                     (const WCHAR *)&v19);
    }
  }
  return (char)v8;
}
