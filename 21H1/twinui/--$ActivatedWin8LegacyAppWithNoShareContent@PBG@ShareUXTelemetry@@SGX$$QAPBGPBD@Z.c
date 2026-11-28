/*
 * XREFs of ??$ActivatedWin8LegacyAppWithNoShareContent@PBG@ShareUXTelemetry@@SGX$$QAPBGPBD@Z @ 0x1024B775
 * Callers:
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapSz@D@@@Z @ 0x1024BD04 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_.c)
 *     ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QAEPAVShareUXLogging@@P6AXXZ@Z @ 0x1024E100 (-get@-$static_lazy@VShareUXLogging@@@details@wil@@QAEPAVShareUXLogging@@P6AXXZ@Z.c)
 */

char __fastcall ShareUXTelemetry::ActivatedWin8LegacyAppWithNoShareContent<unsigned short const *>(int *a1, int a2)
{
  int v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = wil::details::static_lazy<ShareUXLogging>::get(_lambda_aa5dac6976438452bd542997233f587b_::_lambda_invoker_cdecl_);
  v5 = *(_QWORD **)(v4 + 4);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v9 = *a1;
      v8 = a2;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
                     v6,
                     (int)dword_10054F44,
                     v6,
                     v6,
                     (int)&v9,
                     (int)&v8);
    }
  }
  return v4;
}
