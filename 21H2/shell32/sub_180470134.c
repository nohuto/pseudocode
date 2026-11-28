/*
 * XREFs of sub_180470134 @ 0x180470134
 * Callers:
 *     sub_180470200 @ 0x180470200 (sub_180470200.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_180470134(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rbx
  DWORD CurrentThreadId; // eax

  v5 = 0LL;
  if ( a3 == 275 )
  {
    if ( a4 != 786 )
      return v5;
LABEL_8:
    CurrentThreadId = GetCurrentThreadId();
    PostThreadMessageW(CurrentThreadId, 0x12u, 0LL, 0LL);
    return v5;
  }
  if ( a3 != 1125 )
    return DefWindowProcW(a2, a3, a4, lParam);
  if ( (unsigned __int64)(lParam - 1027) <= 2 && *(_DWORD *)(a1 + 4) )
  {
    KillTimer(a2, 0x312uLL);
    goto LABEL_8;
  }
  return v5;
}
