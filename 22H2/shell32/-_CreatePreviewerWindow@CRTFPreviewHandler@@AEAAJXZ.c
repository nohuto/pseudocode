/*
 * XREFs of ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x18033BF5C
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UEAAJXZ @ 0x18033BA50 (-DoPreview@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180034080 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     SHFusionCreateWindowEx @ 0x180040EFC (SHFusionCreateWindowEx.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C7778 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::_CreatePreviewerWindow(CRTFPreviewHandler *this)
{
  int v2; // eax
  HWND v3; // rcx
  HINSTANCE v4; // rbp
  HWND v5; // r14
  int v6; // esi
  DWORD v7; // r15d
  int v8; // edi
  HWND v9; // rcx
  int v10; // ebx
  unsigned int v11; // r12d
  HWND Window; // rax
  int v14; // [rsp+90h] [rbp+8h] BYREF

  v2 = IsBiDiLocalizedSystemEx((unsigned __int16 *)this);
  v3 = (HWND)*((_QWORD *)this + 8);
  v4 = g_hinst;
  v5 = (HWND)*((_QWORD *)this + 7);
  v6 = *((_DWORD *)this + 21) - *((_DWORD *)this + 19);
  v7 = v2 != 0 ? 0x400000 : 0;
  v14 = 4;
  SHLogicalToPhysicalDPI(v3, &v14, 0LL);
  v8 = *((_DWORD *)this + 20) - *((_DWORD *)this + 18) - v14;
  v9 = (HWND)*((_QWORD *)this + 8);
  v10 = *((_DWORD *)this + 19);
  v14 = 4;
  SHLogicalToPhysicalDPI(v9, &v14, 0LL);
  v11 = 0;
  Window = SHFusionCreateWindowEx(
             v7,
             L"RICHEDIT50W",
             0LL,
             0x50200804u,
             *((_DWORD *)this + 18) + v14,
             v10,
             v8,
             v6,
             v5,
             0LL,
             v4,
             0LL);
  *((_QWORD *)this + 8) = Window;
  if ( Window )
  {
    if ( !*((_DWORD *)this + 9) )
    {
      SendMessageW(Window, 0x30u, *((_QWORD *)this + 6), 0LL);
      Window = (HWND)*((_QWORD *)this + 8);
    }
    SendMessageW(Window, 0x435u, 0LL, 0x10000LL);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v11;
}
