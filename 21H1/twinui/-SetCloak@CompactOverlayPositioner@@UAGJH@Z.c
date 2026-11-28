/*
 * XREFs of ?SetCloak@CompactOverlayPositioner@@UAGJH@Z @ 0x100D82F0
 * Callers:
 *     ?MultitaskingViewDismissed@CompactOverlayManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x100D82A0 (-MultitaskingViewDismissed@CompactOverlayManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CompactOverlayPositioner::SetCloak(CompactOverlayPositioner *this, int a2)
{
  int ***v2; // ebx
  int **i; // esi
  int (__thiscall *v5)(_DWORD, int, int, int); // ecx
  void *v6; // eax
  void *v7; // edi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]

  v2 = (int ***)*((_DWORD *)this + 9);
  for ( i = *v2; ; i = (int **)*i )
  {
    if ( i == (int **)v2 )
      return 0;
    v5 = *(int (__thiscall **)(_DWORD, int, int, int))(*i[2] + 48);
    v6 = (void *)v5(v5, (int)i[2], 1, a2);
    v7 = v6;
    if ( (int)v6 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v6,
    v8,
    v9,
    v10);
  return v7;
}
