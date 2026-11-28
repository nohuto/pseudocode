/*
 * XREFs of ?_EnsureImageList@CBooleanCheckMarkControl@@AAEHXZ @ 0x69B0E578
 * Callers:
 *     ?GetSize@CBooleanCheckMarkControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z @ 0x69B0D1F0 (-GetSize@CBooleanCheckMarkControl@@UAGJW4PROPCTL_RECT_TYPE@@PAUHDC__@@PBUtagSIZE@@PAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DBD0 (-WindowlessDraw@CBooleanCheckMarkControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     _Mirror_IsProcessRTL@0 @ 0x69AA144D (_Mirror_IsProcessRTL@0.c)
 *     _CreateCheckBoxImagelist@16 @ 0x69CEE0C9 (_CreateCheckBoxImagelist@16.c)
 *     _ImageList_SetBkColor@8 @ 0x69CEE5A7 (_ImageList_SetBkColor@8.c)
 */

int __thiscall CBooleanCheckMarkControl::_EnsureImageList(CBooleanCheckMarkControl *this)
{
  int v2; // esi
  BOOL IsProcessRTL; // eax
  struct _IMAGELIST *v4; // eax

  v2 = 0;
  if ( *((_DWORD *)this + 6) )
    return 1;
  IsProcessRTL = Mirror_IsProcessRTL();
  v4 = (struct _IMAGELIST *)CreateCheckBoxImagelist(0, (unsigned int)L"Button", 3, IsProcessRTL + 2);
  *((_DWORD *)this + 6) = v4;
  if ( v4 )
  {
    v2 = 1;
    ImageList_SetBkColor(v4, 0xFFFFFFFF);
  }
  return v2;
}
