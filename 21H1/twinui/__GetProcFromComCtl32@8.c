/*
 * XREFs of __GetProcFromComCtl32@8 @ 0x1019CC1B
 * Callers:
 *     _HIMAGELIST_QueryInterface@12 @ 0x1019CA1D (_HIMAGELIST_QueryInterface@12.c)
 *     _ImageList_CoCreateInstance@16 @ 0x1019CA6A (_ImageList_CoCreateInstance@16.c)
 *     _ImageList_Create@20 @ 0x1019CAB9 (_ImageList_Create@20.c)
 *     _ImageList_Destroy@4 @ 0x1019CB02 (_ImageList_Destroy@4.c)
 *     _ImageList_ReplaceIcon@12 @ 0x1019CB42 (_ImageList_ReplaceIcon@12.c)
 *     _LoadIconWithScaleDown@20 @ 0x1019CB8A (_LoadIconWithScaleDown@20.c)
 *     _PremultiplyAlphaChannel@8 @ 0x1019CBDD (_PremultiplyAlphaChannel@8.c)
 * Callees:
 *     _DelayLoadCC@0 @ 0x1019C9E2 (_DelayLoadCC@0.c)
 */

HMODULE __fastcall _GetProcFromComCtl32(HMODULE *a1, const CHAR *a2)
{
  HMODULE result; // eax

  result = g_hinstCC;
  if ( g_hinstCC || (DelayLoadCC((int)a1), (result = g_hinstCC) != 0) )
    result = (HMODULE)GetProcAddress(result, a2);
  *a1 = result;
  return result;
}
