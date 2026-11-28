/*
 * XREFs of ?get_Id@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180190740
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this,
        HSTRING *a2)
{
  HSTRING Reserved1; // rcx
  __int64 result; // rax
  HSTRING_HEADER v5; // [rsp+20h] [rbp-38h] BYREF

  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v5, (const WCHAR **)off_180278F98)[1].Reserved.Reserved1;
  result = 0LL;
  *a2 = Reserved1;
  return result;
}
