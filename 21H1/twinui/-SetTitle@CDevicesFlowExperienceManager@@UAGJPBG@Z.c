/*
 * XREFs of ?SetTitle@CDevicesFlowExperienceManager@@UAGJPBG@Z @ 0x10243360
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?SetFlyoutTitle@CDevicesFlowExperienceManager@@UAGJPAUHSTRING__@@@Z @ 0x102432D0 (-SetFlyoutTitle@CDevicesFlowExperienceManager@@UAGJPAUHSTRING__@@@Z.c)
 */

int __stdcall CDevicesFlowExperienceManager::SetTitle(
        CBaseTrayFlyoutExperienceManager **this,
        const unsigned __int16 *a2)
{
  int v2; // eax
  const unsigned __int16 *v4; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v5; // [esp+4h] [ebp-38h]
  PCWSTR v6; // [esp+10h] [ebp-2Ch] BYREF
  HSTRING_HEADER v7; // [esp+14h] [ebp-28h] BYREF
  int v8; // [esp+38h] [ebp-4h]

  v6 = (PCWSTR)a2;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, &v6, a2, v4, v5);
  v8 = 0;
  return CDevicesFlowExperienceManager::SetFlyoutTitle((unsigned int)(this - 3), this - 3, *(HSTRING *)(v2 + 20));
}
