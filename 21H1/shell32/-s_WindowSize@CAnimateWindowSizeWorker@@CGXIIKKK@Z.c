/*
 * XREFs of ?s_WindowSize@CAnimateWindowSizeWorker@@CGXIIKKK@Z @ 0x69B873B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WindowSize@CAnimateWindowSizeWorker@@AAEXI@Z @ 0x69B8731D (-_WindowSize@CAnimateWindowSizeWorker@@AAEXI@Z.c)
 */

void __stdcall CAnimateWindowSizeWorker::s_WindowSize(
        UINT uTimerID,
        UINT uMsg,
        DWORD_PTR dwUser,
        DWORD_PTR dw1,
        DWORD_PTR dw2)
{
  if ( (_DWORD)dwUser )
    CAnimateWindowSizeWorker::_WindowSize((CAnimateWindowSizeWorker *)dwUser, uTimerID);
}
