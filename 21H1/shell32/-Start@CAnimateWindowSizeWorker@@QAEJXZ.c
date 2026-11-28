/*
 * XREFs of ?Start@CAnimateWindowSizeWorker@@QAEJXZ @ 0x69B8710F
 * Callers:
 *     ?AnimateWindowSize@CAnimateWindowSize@@UAGJPAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x69B87050 (-AnimateWindowSize@CAnimateWindowSize@@UAGJPAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAnimateWindowSizeWorker::Start(HWND *this)
{
  LONG WindowLongW; // eax
  LONG v3; // eax
  UINT v5; // [esp+0h] [ebp-18h]
  tagRECT Rect; // [esp+4h] [ebp-14h] BYREF

  GetWindowRect(*this, &Rect);
  WindowLongW = GetWindowLongW(*this, -20);
  this[11] = (HWND)20;
  if ( (WindowLongW & 0x400000) != 0 )
  {
    this[10] = (HWND)Rect.top;
    v3 = (LONG)this[1] + Rect.left;
  }
  else
  {
    this[10] = 0;
    v3 = 0;
    this[11] = (HWND)22;
  }
  this[9] = (HWND)v3;
  this[8] = (HWND)timeGetTime();
  return timeSetEvent(0x21u, 0, CAnimateWindowSizeWorker::s_WindowSize, (unsigned int)this | 0x10100000000LL, v5) != 0
       ? 0
       : -2147467259;
}
