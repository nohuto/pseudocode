/*
 * XREFs of ??$FeaturedAppInfo@AAPBGAAPBG@OpenWithTelemetry@@SGXAAPBG0@Z @ 0x1013ECFC
 * Callers:
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CGJPBG0PAH@Z @ 0x1013F8CD (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CGJPBG0PAH@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Provider@OpenWithLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10286AF3 (-Provider@OpenWithLogging@@SGQBU_tlgProvider_t@@XZ.c)
 */

char __fastcall OpenWithTelemetry::FeaturedAppInfo<unsigned short const * &,unsigned short const * &>(
        const WCHAR **a1,
        const WCHAR **a2)
{
  const struct _tlgProvider_t *v4; // eax
  int v5; // edi
  const WCHAR *v6; // edx
  const WCHAR *v7; // esi
  _DWORD v9[2]; // [esp+10h] [ebp-60h] BYREF
  _BYTE v10[32]; // [esp+18h] [ebp-58h] BYREF
  const WCHAR *v11; // [esp+38h] [ebp-38h] BYREF
  const WCHAR *v12[9]; // [esp+48h] [ebp-28h] BYREF

  v4 = OpenWithLogging::Provider();
  v5 = (int)v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a2;
      v7 = *a1;
      v9[1] = 0;
      v12[5] = 0;
      v12[7] = 0;
      v9[0] = 0x1000000;
      v12[4] = (const WCHAR *)v9;
      v12[6] = (const WCHAR *)8;
      _tlgCreate1Sz<unsigned short>(v12, v6);
      _tlgCreate1Sz<unsigned short>(&v11, v7);
      LOBYTE(v4) = _tlgWriteTransfer_EventWriteTransfer(
                     v5,
                     (unsigned __int8 *)dword_1005828C,
                     0,
                     0,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v4;
}
