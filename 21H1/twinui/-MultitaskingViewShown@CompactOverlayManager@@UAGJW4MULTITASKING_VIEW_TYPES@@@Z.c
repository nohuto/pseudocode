/*
 * XREFs of ?MultitaskingViewShown@CompactOverlayManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x100D8CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961 (-EnsurePositioner@CompactOverlayManager@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CompactOverlayManager::MultitaskingViewShown(int a1, int a2)
{
  void *v3; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( a2 != 2 && a2 != 4 && a2 != 8 )
    return 0;
  v3 = (void *)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 60));
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 16) + 88))(
                   *(_DWORD *)(**(_DWORD **)(a1 + 16) + 88),
                   *(_DWORD *)(a1 + 16),
                   1);
    if ( (int)v3 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    v3,
    v4,
    v5,
    savedregs);
  return v3;
}
