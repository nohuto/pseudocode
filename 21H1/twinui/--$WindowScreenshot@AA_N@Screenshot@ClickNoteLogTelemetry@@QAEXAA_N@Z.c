/*
 * XREFs of ??$WindowScreenshot@AA_N@Screenshot@ClickNoteLogTelemetry@@QAEXAA_N@Z @ 0x1034A323
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@@Z @ 0x100F4D13 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?Instance@ClickNoteLogging@@KGPAV1@XZ @ 0x10148E53 (-Instance@ClickNoteLogging@@KGPAV1@XZ.c)
 */

char __thiscall ClickNoteLogTelemetry::Screenshot::WindowScreenshot<bool &>(_DWORD *this, _BYTE *a2)
{
  struct ClickNoteLogging *v3; // eax
  _QWORD *v4; // ecx
  int v5; // ecx
  int var1; // [esp+7h] [ebp-1h] BYREF

  v3 = ClickNoteLogging::Instance();
  v4 = (_QWORD *)*((_DWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v3) = _tlgKeywordOn(v4, 0x400000000000LL);
    if ( (_BYTE)v3 )
    {
      LOBYTE(var1) = *a2;
      LOBYTE(v3) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
                     v5,
                     (unsigned __int8 *)&byte_1006D2DB,
                     (LPCGUID)(this[6] + 8),
                     v5,
                     (int)&var1);
    }
  }
  return (char)v3;
}
