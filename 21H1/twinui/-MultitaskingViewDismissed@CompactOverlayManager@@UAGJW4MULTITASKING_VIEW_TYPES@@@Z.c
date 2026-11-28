/*
 * XREFs of ?MultitaskingViewDismissed@CompactOverlayManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x100D82A0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961 (-EnsurePositioner@CompactOverlayManager@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SetCloak@CompactOverlayPositioner@@UAGJH@Z @ 0x100D82F0 (-SetCloak@CompactOverlayPositioner@@UAGJH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CompactOverlayManager::MultitaskingViewDismissed(int a1, int a2)
{
  void *v2; // esi
  CompactOverlayPositioner *v3; // ecx
  int (__stdcall *v4)(CompactOverlayPositioner *__hidden, int); // esi
  int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v2 = (void *)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 60));
  if ( (int)v2 >= 0 )
  {
    v3 = *(CompactOverlayPositioner **)(a1 + 16);
    v4 = *(int (__stdcall **)(CompactOverlayPositioner *__hidden, int))(*(_DWORD *)v3 + 88);
    v5 = v4 == CompactOverlayPositioner::SetCloak
       ? CompactOverlayPositioner::SetCloak(v3, 0)
       : ((int (__thiscall *)(_DWORD, CompactOverlayPositioner *, _DWORD))v4)(*(_DWORD *)(*(_DWORD *)v3 + 88), v3, 0);
    v2 = (void *)v5;
    if ( v5 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v2,
    v7,
    v8,
    savedregs);
  return v2;
}
