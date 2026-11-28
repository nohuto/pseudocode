/*
 * XREFs of ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QAEXUtagPOINT@@@Z @ 0x69D0C004
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U_tlgWrapperPtrSize@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU_tlgWrapperPtrSize@@@Z @ 0x698A3ABC (--$Write@U-$_tlgWrapperByRef@$07@@U_tlgWrapperPtrSize@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvide.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this,
        struct tagPOINT a2)
{
  _QWORD *v3; // ecx
  int v4; // ecx
  const GUID *v5; // eax
  uintptr_t *StackCookie; // [esp+4h] [ebp-24h] BYREF
  uintptr_t StackCookie_4; // [esp+8h] [ebp-20h] BYREF
  int v8[2]; // [esp+10h] [ebp-18h] BYREF
  struct tagPOINT v9; // [esp+18h] [ebp-10h] BYREF

  v9 = a2;
  v3 = (_QWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u && _tlgKeywordOn(v3, 0x400000000000LL) )
  {
    HIDWORD(StackCookie_4) = 0;
    v8[0] = (int)&v9;
    StackCookie = &StackCookie_4;
    v8[1] = 8;
    v5 = (const GUID *)(*((_DWORD *)this + 6) + 8);
    LODWORD(StackCookie_4) = 0x1000000;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperPtrSize>(
      v4,
      (int)&word_698742F6,
      v5,
      v4,
      (int *)&StackCookie,
      v8);
  }
}
