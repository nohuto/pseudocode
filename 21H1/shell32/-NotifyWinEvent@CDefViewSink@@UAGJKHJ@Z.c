/*
 * XREFs of ?NotifyWinEvent@CDefViewSink@@UAGJKHJ@Z @ 0x698F76C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefViewSink::NotifyWinEvent(CDefViewSink *this, DWORD event, LONG idObject, LONG idChild)
{
  int v4; // eax

  v4 = *((_DWORD *)this + 3);
  if ( v4 )
    NotifyWinEvent(event, *(HWND *)(v4 + 360), idObject, idChild);
  return 0;
}
