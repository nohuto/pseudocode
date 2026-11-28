/*
 * XREFs of ??$DuplicateCreative@PBGAAU_FILETIME@@_N@SoftLandingTelemetry@@SGX$$QAPBGAAU_FILETIME@@$$QA_N@Z @ 0x1039DDF4
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@SoftLandingLogging@@KGPAV1@XZ @ 0x1013613F (-Instance@SoftLandingLogging@@KGPAV1@XZ.c)
 */

char __fastcall SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        const WCHAR **a1,
        _DWORD *a2,
        char *a3)
{
  struct SoftLandingLogging *v5; // eax
  _QWORD *v6; // esi
  const WCHAR *v7; // edx
  _DWORD v9[2]; // [esp+Ch] [ebp-68h] BYREF
  char v10; // [esp+17h] [ebp-5Dh] BYREF
  _BYTE v11[32]; // [esp+18h] [ebp-5Ch] BYREF
  const WCHAR *v12[13]; // [esp+38h] [ebp-3Ch] BYREF

  v5 = SoftLandingLogging::Instance();
  v6 = (_QWORD *)*((_DWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v6, 0x200000000000LL);
    if ( (_BYTE)v5 )
    {
      v7 = *a1;
      v9[0] = *a2;
      v9[1] = a2[1];
      v12[9] = 0;
      v12[10] = (const WCHAR *)1;
      v12[11] = 0;
      v10 = *a3;
      v12[8] = (const WCHAR *)&v10;
      v12[4] = (const WCHAR *)v9;
      v12[5] = 0;
      v12[6] = (const WCHAR *)8;
      v12[7] = 0;
      _tlgCreate1Sz<unsigned short>(v12, v7);
      LOBYTE(v5) = _tlgWriteTransfer_EventWriteTransfer(
                     (int)v6,
                     (unsigned __int8 *)&word_10070B6A,
                     0,
                     0,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (char)v5;
}
