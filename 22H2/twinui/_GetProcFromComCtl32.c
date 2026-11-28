/*
 * XREFs of _GetProcFromComCtl32 @ 0x18012C634
 * Callers:
 *     HIMAGELIST_QueryInterface @ 0x18012C3CC (HIMAGELIST_QueryInterface.c)
 *     ImageList_Create @ 0x18012C434 (ImageList_Create.c)
 *     ImageList_Destroy @ 0x18012C49C (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x18012C4F0 (ImageList_ReplaceIcon.c)
 *     LoadIconWithScaleDown @ 0x18012C554 (LoadIconWithScaleDown.c)
 *     PremultiplyAlphaChannel @ 0x18012C5E0 (PremultiplyAlphaChannel.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1803F7F28 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x18012C36C (DelayLoadCC.c)
 */

__int64 __fastcall GetProcFromComCtl32(__int64 *a1, const CHAR *a2)
{
  __int64 v3; // rbx
  HMODULE v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = (__int64)GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
