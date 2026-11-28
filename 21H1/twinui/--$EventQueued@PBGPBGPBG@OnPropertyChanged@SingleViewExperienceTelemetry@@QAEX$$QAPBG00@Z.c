/*
 * XREFs of ??$EventQueued@PBGPBGPBG@OnPropertyChanged@SingleViewExperienceTelemetry@@QAEX$$QAPBG00@Z @ 0x1025BC3D
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x100D647F (-OnViewStateChanged@CSingleViewShellExperience@@QAEJPAUIShellExperienceViewStateChangedEventArgs.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@33@Z @ 0x1025BE8E (--$Write@U-$_tlgWrapSz@G@@U1@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU.c)
 */

char __thiscall SingleViewExperienceTelemetry::OnPropertyChanged::EventQueued<unsigned short const *,unsigned short const *,unsigned short const *>(
        _DWORD *this,
        int *a2,
        int *a3,
        int *a4)
{
  struct SingleViewExperienceLogging *v5; // eax
  _QWORD *v6; // ecx
  int v7; // ecx
  int v9; // [esp+4h] [ebp-Ch] BYREF
  int v10; // [esp+8h] [ebp-8h] BYREF
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v5 = SingleViewExperienceLogging::Instance();
  v6 = (_QWORD *)*((_DWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v6, 0x200000000000LL);
    if ( (_BYTE)v5 )
    {
      v9 = *a4;
      v10 = *a3;
      v11 = *a2;
      LOBYTE(v5) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                     (LPCGUID)(this[6] + 8),
                     v7,
                     (int)&v11,
                     (int)&v10,
                     (int)&v9);
    }
  }
  return (char)v5;
}
