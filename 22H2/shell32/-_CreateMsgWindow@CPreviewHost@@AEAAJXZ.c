/*
 * XREFs of ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ @ 0x180021F44
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180021E14 (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180040EFC (SHFusionCreateWindowEx.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall CPreviewHost::_CreateMsgWindow(CPreviewHost *this)
{
  unsigned int v2; // edi
  __int64 Window; // rax
  WNDCLASSEXW v5; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&v5, 0, sizeof(v5));
  v5.hInstance = (HINSTANCE)*((_QWORD *)this + 2);
  v5.cbSize = 80;
  v5.lpfnWndProc = (WNDPROC)CPreviewHost::MsgWndProc;
  v5.style = 0x4000;
  v5.lpszClassName = L"Shell Preview Extension Host Foreground Msg";
  RegisterClassExW(&v5);
  v2 = 0;
  Window = SHFusionCreateWindowEx(
             0,
             L"Shell Preview Extension Host Foreground Msg",
             0LL,
             0x8000000u,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             0LL,
             this);
  *((_QWORD *)this + 7) = Window;
  if ( !Window )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
