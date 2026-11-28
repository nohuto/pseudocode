/*
 * XREFs of ?_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AAEJXZ @ 0x69C64B92
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SGJPAVCRichPreviewThreadParams@@PAPAV1@@Z @ 0x69C63F53 (-CreateInstance@CRichPreviewBackgroundThreadData@@SGJPAVCRichPreviewThreadParams@@PAPAV1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CRichPreviewBackgroundThreadData::_InitializeMessageWindow(
        CRichPreviewBackgroundThreadData *this)
{
  unsigned int v2; // edi
  HWND Window; // eax
  signed int LastError; // eax
  bool v5; // sf
  WNDCLASSEXW v7; // [esp+Ch] [ebp-34h] BYREF

  v7.cbSize = 48;
  v2 = 0;
  v7.style = 0x4000;
  v7.cbClsExtra = 0;
  v7.hInstance = (HINSTANCE)*((_DWORD *)this + 15);
  v7.cbWndExtra = 0;
  memset(&v7.hIcon, 0, 16);
  v7.hIconSm = 0;
  v7.lpszClassName = L"Shell Preview Extension Host Background Msg";
  v7.lpfnWndProc = (WNDPROC)CRichPreviewBackgroundThreadData::s_BGWndProc;
  RegisterClassExW(&v7);
  Window = CreateWindowExW(
             0,
             L"Shell Preview Extension Host Background Msg",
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
  *((_DWORD *)this + 7) = Window;
  if ( !Window )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
