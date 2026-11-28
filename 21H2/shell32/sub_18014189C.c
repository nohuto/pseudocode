/*
 * XREFs of sub_18014189C @ 0x18014189C
 * Callers:
 *     sub_180140340 @ 0x180140340 (sub_180140340.c)
 *     sub_18014FF04 @ 0x18014FF04 (sub_18014FF04.c)
 *     sub_18014FFE4 @ 0x18014FFE4 (sub_18014FFE4.c)
 * Callees:
 *     sub_180088C00 @ 0x180088C00 (sub_180088C00.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180141050 @ 0x180141050 (sub_180141050.c)
 *     sub_180212C50 @ 0x180212C50 (sub_180212C50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18014189C(int a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  __int64 v4; // rdx
  int Data; // [rsp+30h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  phkResult = 0LL;
  sub_180088C28(&phkResult, 0LL);
  v3 = RegCreateKeyW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings\\Toast",
         &phkResult);
  if ( v3 )
  {
    v4 = 82LL;
  }
  else
  {
    Data = a1;
    v3 = RegSetKeyValueW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings\\Toast",
           L"ToastStatus",
           4u,
           &Data,
           4u);
    if ( !v3 )
    {
      sub_180141050();
      goto LABEL_7;
    }
    v4 = 84LL;
  }
  v2 = sub_180212C50(retaddr, v4, "onecoreuap\\internal\\shell\\inc\\private\\DesktopSpotlightCommon.h", v3);
LABEL_7:
  sub_180088C00(&phkResult);
  return v2;
}
