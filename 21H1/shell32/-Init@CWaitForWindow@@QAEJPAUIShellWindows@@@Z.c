/*
 * XREFs of ?Init@CWaitForWindow@@QAEJPAUIShellWindows@@@Z @ 0x69A734B7
 * Callers:
 *     _SHOpenOrGetWebBrowserApp@12 @ 0x69A75380 (_SHOpenOrGetWebBrowserApp@12.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CWaitForWindow::Init(IUnknown *punk, IUnknown *punkTarget)
{
  IUnknown_vtbl *EventW; // eax
  HRESULT result; // eax
  bool v5; // sf

  EventW = (IUnknown_vtbl *)CreateEventW(0, 1, 0, 0);
  punk[4].__vftable = EventW;
  if ( EventW )
    return ConnectToConnectionPoint(
             punk,
             &DIID_DShellWindowsEvents,
             1,
             punkTarget,
             (DWORD *)&punk[2],
             (IConnectionPoint **)&punk[3]);
  result = GetLastError();
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    return -2147467259;
  return result;
}
