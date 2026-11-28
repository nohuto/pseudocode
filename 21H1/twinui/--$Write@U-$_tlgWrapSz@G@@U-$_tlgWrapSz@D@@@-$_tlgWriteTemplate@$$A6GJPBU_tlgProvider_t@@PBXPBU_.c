/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapSz@D@@@Z @ 0x1024BD04
 * Callers:
 *     ??$ActivatedWin8LegacyAppWithNoShareContent@PBG@ShareUXTelemetry@@SGX$$QAPBGPBD@Z @ 0x1024B775 (--$ActivatedWin8LegacyAppWithNoShareContent@PBG@ShareUXTelemetry@@SGX$$QAPBGPBD@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const char **a6)
{
  const char *v6; // esi
  int v9; // ecx
  const WCHAR *v10; // edx
  _BYTE v12[32]; // [esp+10h] [ebp-44h] BYREF
  const WCHAR *v13[8]; // [esp+30h] [ebp-24h] BYREF

  v6 = *a6;
  if ( *a6 )
  {
    v9 = &(*a6)[strlen(*a6) + 1] - v6;
  }
  else
  {
    v6 = &byte_10036687;
    v9 = 1;
  }
  v13[4] = (const WCHAR *)v6;
  v13[6] = (const WCHAR *)v9;
  v13[5] = 0;
  v10 = *a5;
  v13[7] = 0;
  _tlgCreate1Sz<unsigned short>(v13, v10);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v12);
}
