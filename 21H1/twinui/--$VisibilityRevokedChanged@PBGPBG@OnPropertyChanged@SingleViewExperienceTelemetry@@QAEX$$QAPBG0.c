/*
 * XREFs of ??$VisibilityRevokedChanged@PBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG0@Z @ 0x1025BE2E
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@3@Z @ 0x102168AD (--$Write@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EV.c)
 */

char __thiscall SingleViewExperienceTelemetry::OnPropertyChanged::VisibilityRevokedChanged<unsigned short const *,unsigned short const *>(
        _DWORD *this,
        int *a2,
        int *a3)
{
  struct SingleViewExperienceLogging *v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = SingleViewExperienceLogging::Instance();
  v5 = (_QWORD *)*((_DWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *a3;
      v9 = *a2;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     v6,
                     (unsigned __int8 *)&byte_10056607,
                     (LPCGUID)(this[6] + 8),
                     v6,
                     (const WCHAR **)&v9,
                     (const WCHAR **)&v8);
    }
  }
  return (char)v4;
}
