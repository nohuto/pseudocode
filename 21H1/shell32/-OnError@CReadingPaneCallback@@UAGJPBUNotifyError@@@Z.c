/*
 * XREFs of ?OnError@CReadingPaneCallback@@UAGJPBUNotifyError@@@Z @ 0x69BEEFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnUnload@CReadingPaneCallback@@UAGJJ@Z @ 0x69BEF400 (-OnUnload@CReadingPaneCallback@@UAGJJ@Z.c)
 */

int __stdcall CReadingPaneCallback::OnError(HWND *this, const struct NotifyError *wParam)
{
  LPARAM v3; // [esp+0h] [ebp-8h]

  CReadingPaneCallback::OnUnload((CReadingPaneCallback *)this, *(_DWORD *)wParam);
  SendMessageW(this[4], 0x4C8u, (unsigned int)wParam, v3);
  return 0;
}
