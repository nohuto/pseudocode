/*
 * XREFs of ??1?$AutoSelectObject@PAUHFONT__@@@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x1022C021
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z @ 0x1022CD20 (-CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z.c)
 *     ?ComputeExpandedWindowSize@BadgeWindow@@UAGJHPAUCSize@Geometry@@@Z @ 0x1023AD10 (-ComputeExpandedWindowSize@BadgeWindow@@UAGJHPAUCSize@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z @ 0x1023B6B4 (-OnPaint@BadgeWindow@@AAEXPAUHDC__@@@Z.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __thiscall Microsoft::WRL::Wrappers::AutoSelectObject<HFONT__ *>::~AutoSelectObject<HFONT__ *>(int this)
{
  return SelectObject(*(HDC *)this, *(HGDIOBJ *)(this + 4));
}
