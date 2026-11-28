/*
 * XREFs of ??$OemProtocolOverride@AA_NAAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Screenshot@ClickNoteLogTelemetry@@QAEXAA_NAAV?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034A255
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UAGJXZ @ 0x10350350 (-DoPenLongPressInvocation@ClickNote@@UAGJXZ.c)
 *     ?Launch@ClickNote@@UAGJXZ @ 0x10350C20 (-Launch@ClickNote@@UAGJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@ClickNoteLogging@@KGPAV1@XZ @ 0x10148E53 (-Instance@ClickNoteLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@ABU?$_tlgWrapSz@G@@@Z @ 0x1034A373 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 */

char __thiscall ClickNoteLogTelemetry::Screenshot::OemProtocolOverride<bool &,Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>> &>(
        _DWORD *this,
        _BYTE *a2,
        _DWORD *a3)
{
  struct ClickNoteLogging *v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  _BYTE v8[5]; // [esp+Bh] [ebp-5h] BYREF

  v4 = ClickNoteLogging::Instance();
  v5 = (_QWORD *)*((_DWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      *(_DWORD *)&v8[1] = *a3;
      v8[0] = *a2;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
                     v6,
                     (int)byte_1006D1B1,
                     (LPCGUID)(this[6] + 8),
                     v6,
                     (int)v8,
                     (int)&v8[1]);
    }
  }
  return (char)v4;
}
