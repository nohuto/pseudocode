/*
 * XREFs of ?AppUnsnapped_@CSnapComponentTelemetry@@QBEXPBGPAUHWND__@@@Z @ 0x10385A2C
 * Callers:
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x103876D8 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AAEJPAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x103002E5 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 *     ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD (-CensorAppID@SQM@@YGPBGPBG@Z.c)
 */

void __thiscall CSnapComponentTelemetry::AppUnsnapped_(
        CSnapComponentTelemetry *this,
        const unsigned __int16 *a2,
        HWND a3)
{
  _QWORD *v3; // esi
  int v4; // ecx
  int v5; // [esp+8h] [ebp-8h] BYREF
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v3 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x200000000000LL) )
  {
    v6 = (int)a3;
    v5 = (int)SQM::CensorAppID((const WCHAR *)a2);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (int)v3,
      (unsigned __int8 *)&word_1006E46A,
      v4,
      v4,
      (const WCHAR **)&v5,
      (const WCHAR *)&v6);
  }
}
