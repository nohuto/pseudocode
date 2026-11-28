/*
 * XREFs of ?_CreateMsgWindow@CPreviewHost@@AAEJXZ @ 0x698C3486
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SGJPAUHINSTANCE__@@PAUHWND__@@PAUIPreviewHostCallback@@ABU_GUID@@PAPAX@Z @ 0x698C33CD (-CreateInstance@CPreviewHost@@SGJPAUHINSTANCE__@@PAUHWND__@@PAUIPreviewHostCallback@@ABU_GUID@@P.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CPreviewHost::_CreateMsgWindow(CPreviewHost *this)
{
  unsigned int v2; // edi
  int Window; // eax
  signed int LastError; // eax
  bool v6; // sf
  WNDCLASSEXW v7; // [esp+Ch] [ebp-34h] BYREF

  v7.cbSize = 48;
  v2 = 0;
  v7.style = 0x4000;
  v7.cbClsExtra = 0;
  v7.hInstance = (HINSTANCE)*((_DWORD *)this + 3);
  v7.cbWndExtra = 0;
  memset(&v7.hIcon, 0, 16);
  v7.hIconSm = 0;
  v7.lpszClassName = L"Shell Preview Extension Host Foreground Msg";
  v7.lpfnWndProc = (WNDPROC)CPreviewHost::MsgWndProc;
  RegisterClassExW(&v7);
  Window = SHFusionCreateWindowEx(
             0,
             L"Shell Preview Extension Host Foreground Msg",
             0,
             0x8000000u,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0,
             0,
             this);
  *((_DWORD *)this + 9) = Window;
  if ( !Window )
  {
    LastError = GetLastError();
    v2 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      return -2147467259;
  }
  return v2;
}
