/*
 * XREFs of ?_DoPreFade@CFadeTask@@AAEXXZ @ 0x69CD6E32
 * Callers:
 *     ?_DoFade@CFadeTask@@AAEXXZ @ 0x69CD6D1D (-_DoFade@CFadeTask@@AAEXXZ.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFadeTask::_DoPreFade(CFadeTask *this)
{
  HWND Window; // eax
  HDC DC; // edi
  LONG v4; // ecx
  LONG v5; // edx
  LONG v6; // eax
  HWND v7; // [esp-28h] [ebp-50h]
  HDC v8; // [esp-18h] [ebp-40h]
  POINT pptDst; // [esp+8h] [ebp-20h] BYREF
  SIZE psize; // [esp+10h] [ebp-18h] BYREF
  POINT pptSrc; // [esp+18h] [ebp-10h] BYREF
  BLENDFUNCTION pblend; // [esp+20h] [ebp-8h] BYREF

  Window = (HWND)*((_DWORD *)this + 2);
  if ( Window
    || (Window = SHFusionCreateWindowEx(0x800A8u, L"SysFader", L"SysFader", 0x80000000, 0, 0, 0, 0, 0, 0, g_hinst, 0),
        (*((_DWORD *)this + 2) = Window) != 0) )
  {
    DC = GetDC(Window);
    if ( DC )
    {
      v4 = *((_DWORD *)this + 3);
      v5 = *((_DWORD *)this + 4);
      psize.cx = *((_DWORD *)this + 5) - v4;
      v6 = *((_DWORD *)this + 6) - v5;
      pptSrc.x = 0;
      psize.cy = v6;
      pptSrc.y = 0;
      v8 = (HDC)*((_DWORD *)this + 7);
      pptDst.x = v4;
      pptDst.y = v5;
      v7 = (HWND)*((_DWORD *)this + 2);
      pblend = (BLENDFUNCTION)13107200;
      UpdateLayeredWindow(v7, DC, &pptDst, &psize, v8, &pptSrc, 0, &pblend, 2u);
      ReleaseDC(*((HWND *)this + 2), DC);
    }
    SetWindowPos(*((HWND *)this + 2), HWND_MESSAGE|0x2, 0, 0, 0, 0, 0x53u);
  }
}
