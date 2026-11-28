/*
 * XREFs of ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x1803F955C
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x180296AD4 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z @ 0x1802989F8 (-SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z.c)
 * Callees:
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x1803F95E0 (-DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 */

__int64 __fastcall DUI_SetDescendentElementBitmap(
        DirectUI::Element *a1,
        __int64 a2,
        void *a3,
        char a4,
        unsigned int a5)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // r8

  v8 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  if ( Descendent )
  {
    LOBYTE(v10) = a4;
    return DUI_SetElementBitmap(Descendent, a3, v10, a5);
  }
  else
  {
    DeleteObject(a3);
    return 2147500037LL;
  }
}
