/*
 * XREFs of ?s_BitBltToScreen@CWallpaperRenderer@@SGXPAUHBITMAP__@@PAUHDC__@@ABUtagRECT@@2@Z @ 0x69C8F45B
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z @ 0x69932A19 (-PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z.c)
 * Callees:
 *     <none>
 */

void __userpurge CWallpaperRenderer::s_BitBltToScreen(
        HDC a1@<edx>,
        void *a2@<ecx>,
        HBITMAP a3,
        HDC a4,
        const struct tagRECT *a5,
        const struct tagRECT *a6)
{
  HDC CompatibleDC; // eax
  HDC v8; // edi
  HGDIOBJ v9; // ebx

  CompatibleDC = CreateCompatibleDC(0);
  v8 = CompatibleDC;
  if ( CompatibleDC )
  {
    v9 = SelectObject(CompatibleDC, a2);
    if ( v9 )
    {
      BitBlt(
        a1,
        *(_DWORD *)a4,
        *((_DWORD *)a4 + 1),
        *((_DWORD *)a4 + 2) - *(_DWORD *)a4,
        *((_DWORD *)a4 + 3) - *((_DWORD *)a4 + 1),
        v8,
        *(_DWORD *)a4 - *(_DWORD *)a3,
        *((_DWORD *)a4 + 1) - *((_DWORD *)a3 + 1),
        0xCC0020u);
      SelectObject(v8, v9);
    }
    DeleteObject(v8);
  }
}
