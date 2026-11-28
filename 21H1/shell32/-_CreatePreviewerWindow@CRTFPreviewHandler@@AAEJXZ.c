/*
 * XREFs of ?_CreatePreviewerWindow@CRTFPreviewHandler@@AAEJXZ @ 0x69B2E2B1
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UAGJXZ @ 0x69B2DE50 (-DoPreview@CRTFPreviewHandler@@UAGJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 */

unsigned int __thiscall CRTFPreviewHandler::_CreatePreviewerWindow(CRTFPreviewHandler *this)
{
  BOOL v2; // eax
  HINSTANCE v3; // ebx
  int v4; // edi
  int v5; // esi
  unsigned int v6; // ebx
  HWND Window; // eax
  CRTFPreviewHandler *v8; // esi
  signed int LastError; // eax
  bool v10; // sf
  HINSTANCE v12; // [esp-8h] [ebp-28h]
  int *v13; // [esp+0h] [ebp-20h]
  int *v14; // [esp+0h] [ebp-20h]
  LPARAM v15; // [esp+0h] [ebp-20h]
  int *v16; // [esp+4h] [ebp-1Ch]
  int *v17; // [esp+4h] [ebp-1Ch]
  int dwExStyle; // [esp+Ch] [ebp-14h]
  int nHeight; // [esp+10h] [ebp-10h]
  HWND hWndParent; // [esp+14h] [ebp-Ch]
  int v21; // [esp+18h] [ebp-8h] BYREF
  CRTFPreviewHandler *v22; // [esp+1Ch] [ebp-4h]

  v22 = this;
  v2 = IsBiDiLocalizedSystemEx((unsigned int)this);
  v3 = g_hinst;
  v21 = 4;
  dwExStyle = v2 ? 0x400000 : 0;
  hWndParent = (HWND)*((_DWORD *)this + 9);
  nHeight = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  SHLogicalToPhysicalDPI(&v21, 0, v13, v16);
  v4 = *((_DWORD *)this + 13) - *((_DWORD *)this + 11) - v21;
  v5 = *((_DWORD *)this + 12);
  v21 = 4;
  SHLogicalToPhysicalDPI(&v21, 0, v14, v17);
  v12 = v3;
  v6 = 0;
  Window = SHFusionCreateWindowEx(
             dwExStyle,
             L"RICHEDIT50W",
             0,
             0x50200804u,
             v21 + *((_DWORD *)v22 + 11),
             v5,
             v4,
             nHeight,
             hWndParent,
             0,
             v12,
             0);
  v8 = v22;
  *((_DWORD *)v22 + 10) = Window;
  if ( Window )
  {
    if ( !*((_DWORD *)v8 + 5) )
    {
      SendMessageW(Window, 0x30u, *((unsigned int *)v8 + 8), v15);
      Window = (HWND)*((_DWORD *)v8 + 10);
    }
    SendMessageW(Window, 0x435u, 0x1000000000000uLL, v15);
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      return -2147467259;
  }
  return v6;
}
