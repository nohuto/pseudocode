/*
 * XREFs of ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CG_NXZ @ 0x69C6B718
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SG_NXZ @ 0x69932DAA (-s_WantWatermark@CDesktopWatermark@@SG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CGJPAKPBG@Z @ 0x69C6725A (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CGJPAKPBG@Z.c)
 */

char __stdcall CDesktopWatermark::s_IsTimeBasedLicenseOn()
{
  char v0; // bl
  int v2; // [esp+8h] [ebp-8h] BYREF

  v0 = 0;
  if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"Security-SPP-Reserved-TBLProductKeyType") >= 0
    && (v2 == 1 || v2 == 2 || v2 == 3 || v2 == 4) )
  {
    v0 = 1;
    if ( CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"Security-SPP-Reserved-TBLRemainingTime") >= 0
      && v2
      && CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"Security-SPP-Reserved-TBLState") >= 0 )
    {
      return v2 != 1;
    }
  }
  return v0;
}
