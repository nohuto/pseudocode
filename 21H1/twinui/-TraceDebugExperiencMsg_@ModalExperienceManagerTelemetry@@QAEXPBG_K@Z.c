/*
 * XREFs of ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QAEXPBG_K@Z @ 0x102D0DB8
 * Callers:
 *     ??$TraceDebugExperiencMsg@AAY0BA@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BA@$$CBGAA_J@Z @ 0x102C94A3 (--$TraceDebugExperiencMsg@AAY0BA@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BA@$$CBGAA_J@.c)
 *     ??$TraceDebugExperiencMsg@AAY0BC@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BC@$$CBGAA_J@Z @ 0x102C94E5 (--$TraceDebugExperiencMsg@AAY0BC@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BC@$$CBGAA_J@.c)
 *     ??$TraceDebugExperiencMsg@AAY0BD@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BD@$$CBGAA_J@Z @ 0x102C9526 (--$TraceDebugExperiencMsg@AAY0BD@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BD@$$CBGAA_J@.c)
 *     ??$TraceDebugExperiencMsg@AAY0BD@$$CBG_K@ModalExperienceManagerTelemetry@@SGXAAY0BD@$$CBG$$QA_K@Z @ 0x102C9567 (--$TraceDebugExperiencMsg@AAY0BD@$$CBG_K@ModalExperienceManagerTelemetry@@SGXAAY0BD@$$CBG$$QA_K@.c)
 *     ??$TraceDebugExperiencMsg@AAY0BI@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BI@$$CBGAA_J@Z @ 0x102C95A8 (--$TraceDebugExperiencMsg@AAY0BI@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BI@$$CBGAA_J@.c)
 *     ??$TraceDebugExperiencMsg@AAY0BM@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BM@$$CBGAA_J@Z @ 0x102C95E9 (--$TraceDebugExperiencMsg@AAY0BM@$$CBGAA_J@ModalExperienceManagerTelemetry@@SGXAAY0BM@$$CBGAA_J@.c)
 *     ??$TraceDebugExperiencMsg@AAY0CK@$$CBGAB_J@ModalExperienceManagerTelemetry@@SGXAAY0CK@$$CBGAB_J@Z @ 0x102C962A (--$TraceDebugExperiencMsg@AAY0CK@$$CBGAB_J@ModalExperienceManagerTelemetry@@SGXAAY0CK@$$CBGAB_J@.c)
 *     ??$TraceDebugExperiencMsg@AAY0N@$$CBGAB_J@ModalExperienceManagerTelemetry@@SGXAAY0N@$$CBGAB_J@Z @ 0x102C966B (--$TraceDebugExperiencMsg@AAY0N@$$CBGAB_J@ModalExperienceManagerTelemetry@@SGXAAY0N@$$CBGAB_J@Z.c)
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ @ 0x10143A7D (-Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByRef@$07@@@Z @ 0x10257AF6 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByRef@$07@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

void __thiscall ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
        ModalExperienceManagerTelemetry *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  _DWORD *v3; // ecx
  int v4; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = (_DWORD *)*((_DWORD *)ModalExperienceManagerTelemetry::Instance() + 1);
  if ( *v3 > 5u )
  {
    v5 = (int)&a3;
    v4 = (int)a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<8>>(
      (int)v3,
      (unsigned __int8 *)&byte_1005C8C7,
      (int)v3,
      (int)v3,
      (const WCHAR **)&v4,
      (const WCHAR **)&v5);
  }
}
