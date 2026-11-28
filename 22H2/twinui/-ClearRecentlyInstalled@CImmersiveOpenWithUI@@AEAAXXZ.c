/*
 * XREFs of ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18025DFD0
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18000A500 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18025F604 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x18025E06C (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::ClearRecentlyInstalled(CImmersiveOpenWithUI *this)
{
  struct AppItemList **v1; // rdi
  __int64 v3; // rsi
  _QWORD v4[5]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (struct AppItemList **)v4;
  v4[0] = *((_QWORD *)this + 24);
  v3 = 5LL;
  v4[1] = *((_QWORD *)this + 26);
  v4[2] = *((_QWORD *)this + 28);
  v4[3] = *((_QWORD *)this + 29);
  v4[4] = *((_QWORD *)this + 25);
  do
  {
    CImmersiveOpenWithUI::ClearRecentlyInstalledInList(this, *v1++);
    --v3;
  }
  while ( v3 );
}
