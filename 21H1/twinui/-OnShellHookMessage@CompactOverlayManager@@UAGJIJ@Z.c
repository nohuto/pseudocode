/*
 * XREFs of ?OnShellHookMessage@CompactOverlayManager@@UAGJIJ@Z @ 0x101E9B70
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961 (-EnsurePositioner@CompactOverlayManager@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AAE_NPAUHWND__@@@Z @ 0x101E9A4F (-IsViewCompactOverlay@CompactOverlayManager@@AAE_NPAUHWND__@@@Z.c)
 */

void *__stdcall CompactOverlayManager::OnShellHookMessage(CompactOverlayManager *this, unsigned int a2, HWND hwnd)
{
  void *v3; // esi
  int v4; // edx
  HWND Ancestor; // eax
  HWND v7; // edi
  HWND v8; // eax
  int (__thiscall *v9)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  void *v10; // eax
  unsigned int v11; // [esp+0h] [ebp-Ch]
  const char *v12; // [esp+4h] [ebp-8h]
  int v13; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  if ( a2 == 39 )
  {
    v3 = (void *)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)((char *)this - 56));
    if ( (int)v3 < 0 )
    {
      v4 = 463;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v4,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v3,
        v11,
        v12,
        v13);
      return v3;
    }
    Ancestor = GetAncestor(hwnd, 2u);
    v7 = Ancestor;
    if ( Ancestor )
      v7 = CompactOverlayManager::IsViewCompactOverlay((CompactOverlayManager *)((char *)this - 56), Ancestor)
         ? Ancestor
         : 0;
    v8 = (HWND)*((_DWORD *)this + 7);
    if ( v8 != v7 )
    {
      if ( v8 )
      {
        if ( CompactOverlayManager::IsViewCompactOverlay(
               (CompactOverlayManager *)((char *)this - 56),
               *((HWND *)this + 7)) )
        {
          v9 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 5) + 80);
          v10 = (void *)v9(v9, *((_DWORD *)this + 5), *((_DWORD *)this + 7), 0);
          if ( (int)v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
              v10,
              v11,
              v12,
              v13);
        }
        *((_DWORD *)this + 7) = 0;
      }
      if ( v7 )
      {
        v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, HWND, int))(**((_DWORD **)this + 5) + 80))(
                       *(_DWORD *)(**((_DWORD **)this + 5) + 80),
                       *((_DWORD *)this + 5),
                       v7,
                       1);
        if ( (int)v3 < 0 )
        {
          v4 = 488;
          goto LABEL_4;
        }
        *((_DWORD *)this + 7) = v7;
      }
    }
  }
  return 0;
}
