/*
 * XREFs of ?SetTitle@CDevicesFlowExperienceManager@@UEAAJPEBG@Z @ 0x180204F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x180204EA0 (-SetFlyoutTitle@CDevicesFlowExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::SetTitle(
        CDevicesFlowExperienceManager *this,
        const WCHAR *a2,
        unsigned int a3)
{
  CDevicesFlowExperienceManager *v3; // rbx
  HSTRING Reserved1; // rdx
  const WCHAR *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v7; // [rsp+30h] [rbp-38h] BYREF

  v6[1] = (const WCHAR *)-2LL;
  v6[0] = a2;
  v3 = (CDevicesFlowExperienceManager *)((char *)this - 24);
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, v6, a3)[1].Reserved.Reserved1;
  return CDevicesFlowExperienceManager::SetFlyoutTitle(v3, Reserved1);
}
