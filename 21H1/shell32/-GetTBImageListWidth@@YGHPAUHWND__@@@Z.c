/*
 * XREFs of ?GetTBImageListWidth@@YGHPAUHWND__@@@Z @ 0x69CDEFD9
 * Callers:
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z @ 0x69CE1730 (-v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ImageList_GetIconSize@12 @ 0x69CEE50F (_ImageList_GetIconSize@12.c)
 */

int __thiscall GetTBImageListWidth(HWND this)
{
  struct _IMAGELIST *v1; // eax
  int cy; // [esp+0h] [ebp-Ch] BYREF
  int v4; // [esp+4h] [ebp-8h] BYREF

  v1 = (struct _IMAGELIST *)SendMessageW(this, 0x431u, 0LL, (unsigned int)cy);
  if ( v1 )
    ImageList_GetIconSize(v1, &v4, &cy);
  return v4;
}
