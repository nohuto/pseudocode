/*
 * XREFs of ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QAEXPBG@Z @ 0x69D0D563
 * Callers:
 *     ??$DataModelValidationFailure@PAG@DesktopIconLayoutTelemetry@@SGX$$QAPAG@Z @ 0x69D0D4F5 (--$DataModelValidationFailure@PAG@DesktopIconLayoutTelemetry@@SGX$$QAPAG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapSz@G@@@Z @ 0x698A3899 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 */

void __thiscall DesktopIconLayoutTelemetry::DataModelValidationFailure_(
        DesktopIconLayoutTelemetry *this,
        const unsigned __int16 *a2)
{
  _QWORD *v2; // ecx
  int v3; // ecx
  _DWORD v4[2]; // [esp+4h] [ebp-10h] BYREF
  int v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  if ( a2 )
  {
    v2 = (_QWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
    if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x400000000000LL) )
    {
      v4[1] = 0;
      v5 = (int)v4;
      v6 = (int)a2;
      v4[0] = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapSz<unsigned short>>(
        v3,
        (int)&word_6987464E,
        0,
        v3,
        &v5,
        &v6);
    }
  }
}
