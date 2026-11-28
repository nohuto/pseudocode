/*
 * XREFs of ?HasVisibleContent@CIconListControl@@UAGJXZ @ 0x698BD2C0
 * Callers:
 *     ?v_GetValue@CIconListControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BE720 (-v_GetValue@CIconListControl@@EAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _ImageList_GetImageCount@4 @ 0x698BDC22 (_ImageList_GetImageCount@4.c)
 */

BOOL __stdcall CIconListControl::HasVisibleContent(HIMAGELIST *this)
{
  return ImageList_GetImageCount(this[44]) <= 0 && !*((_BYTE *)this + 225);
}
