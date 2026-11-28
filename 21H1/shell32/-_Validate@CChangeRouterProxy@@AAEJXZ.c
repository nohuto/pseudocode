/*
 * XREFs of ?_Validate@CChangeRouterProxy@@AAEJXZ @ 0x69944DF4
 * Callers:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     ?GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z @ 0x69946D65 (-GetProxy@CChangeRouterProxy@@SGJHPAPAV1@@Z.c)
 * Callees:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

int __thiscall CChangeRouterProxy::_Validate(DWORD *this)
{
  int v2; // esi
  HWND v3; // eax
  HWND v5; // eax

  v2 = 0;
  if ( !this[5] )
  {
    v5 = (HWND)SHCreateWorkerWindowW(CChangeRouterProxy::s_WndProc, 0, 0, 0, 0, this);
    this[5] = (DWORD)v5;
    if ( v5 )
      ChangeWindowMessageFilterEx(v5, 0x410u, 1u, 0);
    if ( !this[2] )
      this[2] = (DWORD)DSA_Create(20, 4);
    if ( !this[5] )
      return -2147467259;
  }
  if ( !this[2] )
    return -2147467259;
  v3 = (HWND)_SCNGetWindow((void *)2);
  this[4] = (DWORD)v3;
  if ( !v3 )
    return -2147467259;
  GetWindowThreadProcessId(v3, this + 3);
  this[6] = GetCurrentThreadId();
  return v2;
}
