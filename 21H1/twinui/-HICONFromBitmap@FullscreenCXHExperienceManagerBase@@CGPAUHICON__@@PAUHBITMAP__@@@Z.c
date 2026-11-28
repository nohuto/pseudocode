/*
 * XREFs of ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CGPAUHICON__@@PAUHBITMAP__@@@Z @ 0x102E20A0
 * Callers:
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AAEJPAUHWND__@@@Z @ 0x102F7736 (-_SetDefaultIconForThumbnail@NotesManager@@AAEJPAUHWND__@@@Z.c)
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@@Z @ 0x102FF5C8 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CGJPAUHWND__@@@Z.c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

HICON __thiscall FullscreenCXHExperienceManagerBase::HICONFromBitmap(HBITMAP this)
{
  HICON v2; // edi
  HDC DC; // eax
  HBITMAP CompatibleBitmap; // esi
  int v6; // [esp-8h] [ebp-30h]
  int SystemMetrics; // [esp-4h] [ebp-2Ch]
  ICONINFO piconinfo; // [esp+Ch] [ebp-1Ch] BYREF
  BOOL (__stdcall *v9)(HGDIOBJ); // [esp+20h] [ebp-8h] BYREF
  HBITMAP v10; // [esp+24h] [ebp-4h] BYREF

  SystemMetrics = GetSystemMetrics(12);
  v6 = GetSystemMetrics(11);
  v2 = 0;
  DC = GetDC(0);
  CompatibleBitmap = CreateCompatibleBitmap(DC, v6, SystemMetrics);
  if ( CompatibleBitmap )
  {
    piconinfo.xHotspot = 0;
    piconinfo.yHotspot = 0;
    piconinfo.fIcon = 1;
    piconinfo.hbmColor = this;
    piconinfo.hbmMask = CompatibleBitmap;
    v2 = CreateIconIndirect(&piconinfo);
    v10 = CompatibleBitmap;
    v9 = DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return v2;
}
