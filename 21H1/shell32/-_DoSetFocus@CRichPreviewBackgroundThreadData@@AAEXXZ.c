/*
 * XREFs of ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C648ED
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z @ 0x69C65250 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CRichPreviewBackgroundThreadData::_DoSetFocus(HANDLE *this)
{
  if ( this[17] )
  {
    if ( !ResetEvent(this[20])
      || ((*(void (__thiscall **)(_DWORD, HANDLE))(*(_DWORD *)this[17] + 28))(
            *(_DWORD *)(*(_DWORD *)this[17] + 28),
            this[17]),
          !SetEvent(this[20])) )
    {
      GetLastError();
    }
  }
}
