/*
 * XREFs of ?OnFrameActive@CPreviewHost@@UAGJH@Z @ 0x698F82F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPreviewHost::OnFrameActive(CPreviewHost *this, int a2)
{
  HWND v2; // eax
  UINT_PTR _FFFFFFFC; // [esp-4h] [ebp-4h]

  v2 = (HWND)*((_DWORD *)this + 9);
  if ( v2 )
  {
    if ( a2 )
    {
      LODWORD(_FFFFFFFC) = 1;
      KillTimer(v2, _FFFFFFFC);
    }
    else
    {
      SetTimer(v2, 0x493E000000001uLL, 0, (TIMERPROC)HIDWORD(_FFFFFFFC));
    }
  }
  return 0;
}
